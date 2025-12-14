#include "Mode.h"
#include "Device.h"
#include "Light.h"
#include "TV.h"
#include "SoundSystem.h"
#include <algorithm>

Mode::Mode(ModeType type, const std::string& name) 
    : type(type), name(name) {
}

Mode::~Mode() {
}

Mode::ModeType Mode::getType() const {
    return type;
}

std::string Mode::getName() const {
    return name;
}

NormalMode::NormalMode() : Mode(NORMAL, "Normal") {
}

void NormalMode::apply(std::vector<Device*>& devices) {
    for (size_t i = 0; i < devices.size(); ++i) {
        Light* light = dynamic_cast<Light*>(devices[i]);
        TV* tv = dynamic_cast<TV*>(devices[i]);
        SoundSystem* sound = dynamic_cast<SoundSystem*>(devices[i]);
        
        if (light) {
            light->setPowerState(Device::ON);
        } else if (tv) {
            tv->setPowerState(Device::OFF);
        } else if (sound) {
            sound->setPowerState(Device::OFF);
            sound->setPlaying(false);
        }
    }
}

std::string NormalMode::getDescription() const {
    return "Normal mode: Light ON, TV OFF, Music OFF";
}

EveningMode::EveningMode() : Mode(EVENING, "Evening") {
}

void EveningMode::apply(std::vector<Device*>& devices) {
    for (size_t i = 0; i < devices.size(); ++i) {
        Light* light = dynamic_cast<Light*>(devices[i]);
        TV* tv = dynamic_cast<TV*>(devices[i]);
        SoundSystem* sound = dynamic_cast<SoundSystem*>(devices[i]);
        
        if (light) {
            light->setPowerState(Device::OFF);
        } else if (tv) {
            tv->setPowerState(Device::OFF);
        } else if (sound) {
            sound->setPowerState(Device::OFF);
            sound->setPlaying(false);
        }
    }
}

std::string EveningMode::getDescription() const {
    return "Evening mode: Light OFF, TV OFF, Music OFF";
}

PartyMode::PartyMode() : Mode(PARTY, "Party") {
}

void PartyMode::apply(std::vector<Device*>& devices) {
    for (size_t i = 0; i < devices.size(); ++i) {
        Light* light = dynamic_cast<Light*>(devices[i]);
        TV* tv = dynamic_cast<TV*>(devices[i]);
        SoundSystem* sound = dynamic_cast<SoundSystem*>(devices[i]);
        
        if (light) {
            light->setPowerState(Device::ON);
        } else if (tv) {
            tv->setPowerState(Device::OFF);
        } else if (sound) {
            sound->setPowerState(Device::ON);
            sound->setPlaying(true);
        }
    }
}

std::string PartyMode::getDescription() const {
    return "Party mode: Light ON, TV OFF, Music ON";
}

CinemaMode::CinemaMode() : Mode(CINEMA, "Cinema") {
}

void CinemaMode::apply(std::vector<Device*>& devices) {
    for (size_t i = 0; i < devices.size(); ++i) {
        Light* light = dynamic_cast<Light*>(devices[i]);
        TV* tv = dynamic_cast<TV*>(devices[i]);
        SoundSystem* sound = dynamic_cast<SoundSystem*>(devices[i]);
        
        if (light) {
            light->setPowerState(Device::OFF);
        } else if (tv) {
            tv->setPowerState(Device::ON);
        } else if (sound) {
            sound->setPowerState(Device::OFF);
            sound->setPlaying(false);
        }
    }
}

std::string CinemaMode::getDescription() const {
    return "Cinema mode: Light OFF, TV ON, Music OFF";
}

