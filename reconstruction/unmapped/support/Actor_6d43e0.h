// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::UpdateAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorAlphaDispatch, ActorAlphaExtra, ActorAlphaOverride, ActorAlphaValues, ActorAlphaValueDispatch, ActorAlphaProcess, ActorAlphaThreshold, ActorAlphaBias, ActorAlphaAdjustment, ActorAlphaMode, GetOverride, GetFactor, GetScale, dispatch, slots, applyOverride, beforeSetAlpha, setAlpha, beforeAlpha, extraData, firstSlot, alpha, getValue, beforeExtra, extra, beforeValues, values, beforeProcess, process: GUESS(low)
#pragma once

class Actor;
struct ActorAlphaDispatch
{
    void* slots[0xC3];
    void (*applyOverride)(Actor*, bool, float);
    unsigned char beforeSetAlpha[0xE8];
    void (*setAlpha)(Actor*, float);
};

struct ActorAlphaOverride
{
    unsigned char beforeAlpha[0x10];
    float alpha;
};

struct ActorAlphaExtra
{
    void* extraData;
    ActorAlphaOverride* GetOverride();
};

struct ActorAlphaValues;
struct ActorAlphaValueDispatch
{
    void* firstSlot;
    float (*getValue)(ActorAlphaValues*, unsigned);
};

struct ActorAlphaValues
{
    ActorAlphaValueDispatch* dispatch;
};

struct ActorAlphaProcess
{
    float GetFactor();
    float GetScale();
};

class Actor
{
public:
    void UpdateAlpha();
    int ActorAlphaMode();

    ActorAlphaDispatch* dispatch;
    unsigned char beforeExtra[0x68];
    ActorAlphaExtra extra;
    unsigned char beforeValues[0x40];
    ActorAlphaValues values;
    unsigned char beforeProcess[0x38];
    ActorAlphaProcess* process;
};

extern const float ActorAlphaThreshold;
extern const float ActorAlphaBias;
extern const float ActorAlphaAdjustment;
