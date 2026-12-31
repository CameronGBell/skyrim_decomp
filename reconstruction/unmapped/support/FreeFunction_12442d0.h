// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12442d0, Vec3_12442d0, Target_12442d0, Agent_12442d0, ComputeYaw_12442d0, WrapAngle_12442d0, g_minLength_12442d0, x, y, z, mode00, pos04, heading10, GetPosition_03, GetAngles_04, GetZOffset_0D: GUESS(low)
// AgentSlot01, AgentSlot02, AgentSlot05, AgentSlot06, AgentSlot07, AgentSlot08, AgentSlot09, AgentSlot0A, AgentSlot0B, AgentSlot0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_12442d0
{
    Vec3_12442d0() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(Vec3_12442d0) == 0x0C, "Vec3_12442d0 size");

struct Target_12442d0
{
    std::uint32_t mode00;     // 0x00
    Vec3_12442d0 pos04;       // 0x04
    float heading10;          // 0x10
};
static_assert(offsetof(Target_12442d0, pos04) == 0x04, "Target_12442d0::pos04 offset");
static_assert(offsetof(Target_12442d0, heading10) == 0x10, "Target_12442d0::heading10 offset");

class Agent_12442d0
{
public:
    virtual ~Agent_12442d0();
    virtual void AgentSlot01();
    virtual void AgentSlot02();
    virtual void GetPosition_03(Vec3_12442d0& a_pos) const;     // 0x18
    virtual void GetAngles_04(Vec3_12442d0& a_angles) const;    // 0x20
    virtual void AgentSlot05();
    virtual void AgentSlot06();
    virtual void AgentSlot07();
    virtual void AgentSlot08();
    virtual void AgentSlot09();
    virtual void AgentSlot0A();
    virtual void AgentSlot0B();
    virtual void AgentSlot0C();
    virtual float GetZOffset_0D() const;                        // 0x68
};

extern const float g_minLength_12442d0;

extern float ComputeYaw_12442d0(const Vec3_12442d0* a_delta);             // 0xedbdc0
extern void WrapAngle_12442d0(float* a_angle, float a_min, float a_max);  // 0x55d520

// Queries the agent's angles, position, and Z offset, then computes target yaw and optional pitch into a_outAngles.
void Function12442d0(
    const Target_12442d0* a_target,
    const Agent_12442d0* a_agent,
    Vec3_12442d0* a_outAngles);  // compared: 0x12442d0
