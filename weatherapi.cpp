#include "weatherapi.h"
#include <QDebug>
#include <QUrl>
#include <QUrlQuery>
#include <QJsonDocument>
#include <QJsonObject>
WeatherApi::WeatherApi(QObject *parent)
    : QObject{parent},
    mNetworkManager(QSharedPointer<QNetworkAccessManager>::create())
{
    connect(mNetworkManager.get(), &QNetworkAccessManager::finished, this, &WeatherApi::onReplyFinished);
}

QString WeatherApi::city() const
{
    return mCity;
}

void WeatherApi::setCity(const QString &newCity)
{
    mCity = newCity;
}

double WeatherApi::temperature() const
{
    return mTemperature;
}

void WeatherApi::setTemperature(double newTemperature)
{
    mTemperature = newTemperature;
}

double WeatherApi::windSpeed() const
{
    return mWindSpeed;
}

void WeatherApi::setWindSpeed(double newWindSpeed)
{
    mWindSpeed = newWindSpeed;
}

double WeatherApi::humidityPercent() const
{
    return mHumidityPercent;
}

void WeatherApi::setHumidityPercent(double newHumidityPercent)
{
    mHumidityPercent = newHumidityPercent;
}

void WeatherApi::fetchWeatherData()
{
    if (mCity.isEmpty())
    {
        qWarning() << "City is empty";
        return;
    }

    QString apiKey = "5a10cd276097571abb400e20332cc247";
    QUrl url("https://api.openweathermap.org/data/2.5/weather");
    QUrlQuery myQuery;
    myQuery.addQueryItem("q", mCity);
    myQuery.addQueryItem("appid", apiKey);
    myQuery.addQueryItem("units", "metric");
    url.setQuery(myQuery);

    QNetworkRequest request(url);
    mNetworkManager->get(request);

}

void WeatherApi::onReplyFinished(QNetworkReply *reply)
{
    if (reply->error() != QNetworkReply::NoError)
    {
        qWarning() << "Network error: " << reply->errorString();
        reply->deleteLater();
        return;
    }

    QByteArray res = reply->readAll();
    QJsonDocument doc = QJsonDocument::fromJson(res);

    if (!doc.isObject())
    {
        qWarning() << "Invaild JSON";
        reply->deleteLater();
        return;
    }
    QJsonObject obj = doc.object();
    mTemperature = obj["main"].toObject()["temp"].toDouble();
    mHumidityPercent = obj["main"].toObject()["humidity"].toDouble();
    mWindSpeed = obj["wind"].toObject()["speed"].toDouble();

    qDebug() << "Temperature: " << mTemperature;
    qDebug() << "Humidity: " << mHumidityPercent;
    qDebug() << "WindSpeed: " << mWindSpeed;
}
