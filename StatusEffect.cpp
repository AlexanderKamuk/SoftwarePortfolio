#include "StatusEffect.h"
#include "Monster.h"

StatusEffect::StatusEffect(std::string name, int duration) {
    this->name = name;
    this->duration = duration;
}


bool StatusEffect::isExpired() {
    return duration <= 0;
}

void StatusEffect::reduceDuration() {
    duration--;
}

std::string StatusEffect::getName() {
    return name;
}