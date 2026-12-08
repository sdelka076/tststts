#pragma once

#include "LogicData.h"

#include <string>
#include <string_view>
#include <vector>
#include <unordered_map>

namespace titan {

class LogicParticleEmitterData : public LogicData {
public:
    LogicParticleEmitterData() = default;
    ~LogicParticleEmitterData() override = default;

    int maxParticleCount() const { return maxParticleCount_; }
    void setMaxParticleCount(int v) { maxParticleCount_ = v; }
    int minLife() const { return minLife_; }
    void setMinLife(int v) { minLife_ = v; }
    int maxLife() const { return maxLife_; }
    void setMaxLife(int v) { maxLife_ = v; }
    int particleMinInterval() const { return particleMinInterval_; }
    void setParticleMinInterval(int v) { particleMinInterval_ = v; }
    int particleMaxInterval() const { return particleMaxInterval_; }
    void setParticleMaxInterval(int v) { particleMaxInterval_ = v; }
    int particleMinLife() const { return particleMinLife_; }
    void setParticleMinLife(int v) { particleMinLife_ = v; }
    int particleMaxLife() const { return particleMaxLife_; }
    void setParticleMaxLife(int v) { particleMaxLife_ = v; }
    int particleMinAngle() const { return particleMinAngle_; }
    void setParticleMinAngle(int v) { particleMinAngle_ = v; }
    int particleMaxAngle() const { return particleMaxAngle_; }
    void setParticleMaxAngle(int v) { particleMaxAngle_ = v; }
    bool particleAngleRelativeToParent() const { return particleAngleRelativeToParent_; }
    void setParticleAngleRelativeToParent(bool v) { particleAngleRelativeToParent_ = v; }
    bool particleRandomAngle() const { return particleRandomAngle_; }
    void setParticleRandomAngle(bool v) { particleRandomAngle_ = v; }

private:
    int maxParticleCount_ = 0;
    int minLife_ = 0;
    int maxLife_ = 0;
    int particleMinInterval_ = 0;
    int particleMaxInterval_ = 0;
    int particleMinLife_ = 0;
    int particleMaxLife_ = 0;
    int particleMinAngle_ = 0;
    int particleMaxAngle_ = 0;
    bool particleAngleRelativeToParent_ = false;
    bool particleRandomAngle_ = false;
};

} // namespace titan
