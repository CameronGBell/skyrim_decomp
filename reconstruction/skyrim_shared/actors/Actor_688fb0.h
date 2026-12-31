// Source exposure: mixed (pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// AIProcess, Function722110, Function38, Vec4, gScale, gDir, Vec3: GUESS(low)
// Actor, Actor::boolBits, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// EnableAI: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

struct Vec4
{
    float x, y, z, w;
};

class MovementTarget
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Function38(Vec4* a_vec);
};

class AIProcess
{
public:
    MovementTarget* Function722110();
};

extern float gScale;
struct Vec3
{
    float x, y, z;
};
extern Vec3 gDir;

static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess");
