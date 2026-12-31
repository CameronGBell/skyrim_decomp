// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiAVObject, NiAVObject::SetMotionType: CRASHLOGGER_PDB(59818@2026.10.24)
// Projectile, Projectile::Function7fe510, CollisionBody, CollisionBody::Function1047f70, RunCollisionCommandE, kKeyframedMotion, unkE8, unkF0: GUESS(low)
// unkA0: GUESS(low); unused storage before the next known field
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

// The motion type the projectile's node is put in: keyframed, so the game drives the node instead
// of Havok. The call site passes this value.
constexpr std::uint32_t kKeyframedMotion = 4;

class NiAVObject
{
public:
    // Hands a motion type to the collision objects under the node and reports whether it ran.
    bool SetMotionType(std::uint32_t a_motionType, bool a_includeChildren, bool a_force, bool a_activate);
};

// Hands one collision command to the collision objects of a node; returns whether it ran.
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);

// The object the projectile keeps at +0xE8, whose teardown is the callee the cell unit also
// detaches rigid bodies with.
class CollisionBody
{
public:
    void Function1047f70(NiAVObject* a_node, bool a_flag);
};

class Projectile : public TESObjectREFR
{
public:
    void Function7fe510(NiAVObject* a_node);  // compared: 0x7fe510
    std::uint8_t unkA0[0x48];  // A0
    CollisionBody* unkE8;        // E8
    std::uint8_t   unkF0[0xE8];  // F0
};
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");
static_assert(offsetof(Projectile, unkE8) == 0xE8, "collision body offset");
