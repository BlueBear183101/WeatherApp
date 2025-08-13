import QtQuick
import QtQuick.Controls

Window {
    id: winBgr
    width: 480
    height: 640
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




}
