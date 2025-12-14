#ifndef MODE_H
#define MODE_H

#include <vector>
#include <string>

class Device;
class Light;
class TV;

// Strategy pattern for modes
class Mode {
public:
    enum ModeType {
        NORMAL = 0,
        EVENING = 1,
        PARTY = 2,
        CINEMA = 3
    };

protected:
    ModeType type;
    std::string name;

public:
    Mode(ModeType type, const std::string& name);
    virtual ~Mode();
    
    ModeType getType() const;
    std::string getName() const;
    
    virtual void apply(std::vector<Device*>& devices) = 0;
    virtual std::string getDescription() const = 0;
};

class NormalMode : public Mode {
public:
    NormalMode();
    void apply(std::vector<Device*>& devices);
    std::string getDescription() const;
};

class EveningMode : public Mode {
public:
    EveningMode();
    void apply(std::vector<Device*>& devices);
    std::string getDescription() const;
};

class PartyMode : public Mode {
public:
    PartyMode();
    void apply(std::vector<Device*>& devices);
    std::string getDescription() const;
};

class CinemaMode : public Mode {
public:
    CinemaMode();
    void apply(std::vector<Device*>& devices);
    std::string getDescription() const;
};

#endif // MODE_H

