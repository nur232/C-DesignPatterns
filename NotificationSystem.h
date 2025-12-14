#ifndef NOTIFICATION_SYSTEM_H
#define NOTIFICATION_SYSTEM_H

#include <string>

// Notification types for device failures
enum NotificationType {
    NOTIFY_LOG = 0,
    NOTIFY_ALARM = 1,
    NOTIFY_SMS = 2
};

class NotificationSystem {
private:
    NotificationType defaultType;
    static NotificationSystem* instance;

    NotificationSystem();

public:
    static NotificationSystem* getInstance();
    ~NotificationSystem();
    
    void setNotificationType(NotificationType type);
    NotificationType getNotificationType() const;
    
    void notifyDeviceFailure(const std::string& deviceName, const std::string& message);
    
private:
    void notifyViaLog(const std::string& deviceName, const std::string& message);
    void notifyViaAlarm(const std::string& deviceName, const std::string& message);
    void notifyViaSMS(const std::string& deviceName, const std::string& message);
};

#endif // NOTIFICATION_SYSTEM_H

