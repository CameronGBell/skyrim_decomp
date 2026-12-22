// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CheckParameterReachedFunctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CheckReached, ParamVec3, ParamPathEvaluator, ParamSpeedProvider, ParamReachedContext, targetParam: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ParamVec3
{
    float x;
    float y;
    float z;

    ParamVec3(const ParamVec3& other) : x(other.x), y(other.y), z(other.z) {}
};
static_assert(sizeof(ParamVec3) == 0x0C, "ParamVec3 size");

class ParamPathEvaluator
{
public:
    void EvaluateAt(float param, ParamVec3* outPos);
};

class ParamSpeedProvider
{
public:
    virtual ~ParamSpeedProvider();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual float GetSpeed();
};

struct ParamReachedContext
{
    std::uint8_t unk00[0x20];
    ParamPathEvaluator* evaluator;
    ParamSpeedProvider* speedProvider;
    std::uint8_t unk30[0x08];
    const ParamVec3* currentPos;
    float currentParam;
};
static_assert(offsetof(ParamReachedContext, evaluator) == 0x20, "evaluator offset");
static_assert(offsetof(ParamReachedContext, speedProvider) == 0x28, "speedProvider offset");
static_assert(offsetof(ParamReachedContext, currentPos) == 0x38, "currentPos offset");
static_assert(offsetof(ParamReachedContext, currentParam) == 0x40, "currentParam offset");

class CheckParameterReachedFunctor
{
public:
    virtual ~CheckParameterReachedFunctor();
    bool CheckReached(const ParamReachedContext* ctx);

    float targetParam;
};
static_assert(offsetof(CheckParameterReachedFunctor, targetParam) == 0x08, "targetParam offset");
