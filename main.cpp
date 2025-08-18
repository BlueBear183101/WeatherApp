#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <weatherapi.h>
int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;
    WeatherApi myApi;
    engine.rootContext()->setContextProperty("WeatherApi", &myApi);
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("WeatherApp", "Main");

    return app.exec();
}
