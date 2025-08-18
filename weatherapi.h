#ifndef WEATHERAPI_H
#define WEATHERAPI_H

#include <QObject>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QSharedPointer>
class WeatherApi : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString city READ city NOTIFY cityChanged FINAL)
    Q_PROPERTY(double temperature READ temperature NOTIFY temperatureChanged FINAL)
    Q_PROPERTY(double windSpeed READ windSpeed NOTIFY windSpeedChanged FINAL)
    Q_PROPERTY(double humidityPercent READ humidityPercent NOTIFY humidityPercentChanged FINAL)
    Q_PROPERTY(QString mainWeather READ mainWeather NOTIFY mainWeatherChanged FINAL)
public:
    explicit WeatherApi(QObject *parent = nullptr);

    QString city() const;
    void setCity(const QString &newCity);

    double temperature() const;
    void setTemperature(double newTemperature);

    double windSpeed() const;
    void setWindSpeed(double newWindSpeed);

    double humidityPercent() const;
    void setHumidityPercent(double newHumidityPercent);

    QString mainWeather();
    void setMainWeather(QString newMainWeather);

    Q_INVOKABLE void fetchWeatherData(const QString& newCity);

signals:
    void cityChanged();
    void temperatureChanged();
    void windSpeedChanged();
    void humidityPercentChanged();
    void mainWeatherChanged();

public slots:
    void onReplyFinished(QNetworkReply *reply);
private:
    QSharedPointer<QNetworkAccessManager> mNetworkManager {nullptr};
    QString mCity {""};
    QString mMainWeather {""};
    double mTemperature {0.0};
    double mWindSpeed {0.0};
    double mHumidityPercent {0.0};
};

#endif // WEATHERAPI_H
