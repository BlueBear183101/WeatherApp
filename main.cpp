#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <weatherapi.h>
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    WeatherApi myApi;
    myApi.setCity("Hanoi");
    myApi.fetchWeatherData();

    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("WeatherApp", "Main");

    return app.exec();
}
