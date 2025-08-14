import QtQuick
import QtQuick.Controls

Window {
    id: winBgr
    width: 600
    height: 800
    visible: true
    title: qsTr("Weather Application")

    Rectangle {
        anchors.centerIn: parent
        width: parent.width * 2
        height: parent.height * 1.5
        rotation: 135
        gradient: Gradient {
            GradientStop { position: 0.0; color: "#00feba"}
            GradientStop { position: 1.0; color: "#5b548a"}
        }
    }
    // textbox and search button
    Row {
        id: rowTbxAndSearch
        anchors.top: parent.top
        anchors.topMargin: parent.width / 10
        anchors.horizontalCenter: parent.horizontalCenter
        spacing: 40
        Rectangle {
            width: winBgr.width / 1.8
            height: 60
            radius: height / 2
            color: "#ebfffc"

            TextField {
                anchors.fill: parent
                anchors.leftMargin: 20
                anchors.rightMargin: 20
                font.pointSize: 15
                font.family: "Lato"
                placeholderText: qsTr("enter city name")
                background: null
            }
        }

        Rectangle {
            width: 60
            height: 60
            radius: 30
            color: "#ebfffc"

            Image {
                id: searchImg
                source: "qrc:/assets/search.png"
                anchors.centerIn: parent
                sourceSize.width: 30
                sourceSize.height: 30
            }
        }
    }

    Image {
        id: weatherImg
        source: "qrc:/assets/rain.png"
        anchors.top: rowTbxAndSearch.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: parent.height / 20
    }

    Label {
        id: tempNumber
        anchors.top: weatherImg.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: 20
        text : "35" + "°C"
        font.pixelSize: 65
        font.family: "Lato"
        font.bold: true
        color: "#ebfffc"
    }

    Label {
        id: nameCity
        anchors.top: tempNumber.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: 25
        text : "Hanoi"
        font.pixelSize: 45
        font.family: "Lato"
        font.bold: true
        color: "#ebfffc"
    }

    // humidity and WindSpeed
    Row {
        id: rowHumAndWindSpeed
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top: nameCity.bottom
        anchors.topMargin: 100
        spacing: 100

        // Humidity
        Row {
            spacing: 15
            Image {
                id: imgHum
                anchors.verticalCenter: parent.verticalCenter
                source: "qrc:/assets/humidity.png"
                sourceSize.width: 50
                sourceSize.height: 50
            }
            Column {
                spacing: 10
                anchors.verticalCenter: parent.verticalCenter
                Label {
                    text : "50" + "%"
                    font.pixelSize: 20
                    font.family: "Lato"
                    color: "#ebfffc"
                }

                Label {
                    text : "Humidity"
                    font.pixelSize: 20
                    font.family: "Lato"
                    color: "#ebfffc"
                }
            }
        }

        // WindSpeed
        Row {
            spacing: 15
            Image {
                id: imgWindSpeed
                source: "qrc:/assets/wind.png"
                anchors.verticalCenter: parent.verticalCenter
                sourceSize.width: 50
                sourceSize.height: 50
            }
            Column {
                spacing: 10
                anchors.verticalCenter: parent.verticalCenter
                Label {
                    text : "15" + " km/h"
                    font.pixelSize: 20
                    font.family: "Lato"
                    color: "#ebfffc"
                }

                Label {
                    text : "Wind Speed"
                    font.pixelSize: 20
                    font.family: "Lato"
                    color: "#ebfffc"
                }
            }

        }
    }




}
