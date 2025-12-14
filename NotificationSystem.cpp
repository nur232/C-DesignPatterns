#include "NotificationSystem.h"
#include "Logger.h"
#include "Alarm.h"
#include <iostream>

NotificationSystem* NotificationSystem::instance = 0;

NotificationSystem::NotificationSystem() : defaultType(NOTIFY_LOG) {
}

NotificationSystem* NotificationSystem::getInstance() {
    if (instance == 0) {
        instance = new NotificationSystem();
    }
    return instance;
}

NotificationSystem::~NotificationSystem() {
}

void NotificationSystem::setNotificationType(NotificationType type) {
    defaultType = type;
}

NotificationType NotificationSystem::getNotificationType() const {
    return defaultType;
}

void NotificationSystem::notifyDeviceFailure(const std::string& deviceName, const std::string& message) {
    switch (defaultType) {
        case NOTIFY_LOG:
            notifyViaLog(deviceName, message);
            break;
        case NOTIFY_ALARM:
            notifyViaAlarm(deviceName, message);
            break;
        case NOTIFY_SMS:
            notifyViaSMS(deviceName, message);
            break;
    }
}

void NotificationSystem::notifyViaLog(const std::string& deviceName, const std::string& message) {
    std::string logMsg = "Device Failure: " + deviceName + " - " + message;
    Logger::getInstance()->log(logMsg);
    std::cout << "[LOG NOTIFICATION] " << logMsg << std::endl;
}

void NotificationSystem::notifyViaAlarm(const std::string& deviceName, const std::string& message) {
    Alarm* alarm = Alarm::getInstance();
    alarm->activate();
    std::string logMsg = "Device Failure: " + deviceName + " - " + message;
    Logger::getInstance()->log(logMsg);
    std::cout << "[ALARM NOTIFICATION] " << logMsg << std::endl;
    std::cout << "[ALARM] Alarm activated due to device failure!" << std::endl;
}

void NotificationSystem::notifyViaSMS(const std::string& deviceName, const std::string& message) {
    std::string logMsg = "Device Failure: " + deviceName + " - " + message;
    Logger::getInstance()->log(logMsg);
    std::cout << "[SMS NOTIFICATION] A SMS is sent: " << deviceName << " - " << message << std::endl;
}

