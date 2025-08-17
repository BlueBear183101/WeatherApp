#ifndef WEATHERAPI_H
#define WEATHERAPI_H

#include <QObject>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QSharedPointer>
class WeatherApi : public QObject
{
    Q_OBJECT
    // Q_PROPERTY(QString city READ city WRITE setCity NOTIFY cityChanged FINAL)
    // Q_PROPERTY(double temperature READ temperature WRITE setTemperature NOTIFY temperatureChanged FINAL)
    // Q_PROPERTY(double windSpeed READ windSpeed WRITE setWindSpeed NOTIFY windSpeedChanged FINAL)
    // Q_PROPERTY(double humidityPercent READ humidityPercent WRITE setHumidityPercent NOTIFY humidityPercentChanged FINAL)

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

    void fetchWeatherData();

signals:

public slots:
    void onReplyFinished(QNetworkReply *reply);
private:
    QSharedPointer<QNetworkAccessManager> mNetworkManager {nullptr};
    QString mCity {""};
    double mTemperature {0.0};
    double mWindSpeed {0.0};
    double mHumidityPercent {0.0};
};

#endif // WEATHERAPI_H
