// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkReferencedObject_af3a50.h and AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpUnaryAction, hkOrientHingedBodyAction: EXE_RTTI STANDIN; only what these functions need is declared
// FourFloats, HingeAxes: GUESS(low) STANDIN; only what these functions need is declared
// hkpUnaryAction::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z, w, hinge, forward, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, clone, unk10, unk18, unk28, SetAxes, axes, rotation, strength, damping, unk78, unk7C: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"
#include "bscore/AutoMemContext.h"

class hkpEntity;

class hkpPhantom;

struct FourFloats
{
    FourFloats() {}
    FourFloats(float a_x, float a_y, float a_z, float a_w) : x(a_x), y(a_y), z(a_z), w(a_w) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct HingeAxes
{
    FourFloats hinge;    // 00
    FourFloats forward;  // 10
};

class hkpUnaryAction : public hkReferencedObject
{
public:
    hkpUnaryAction(hkpEntity* a_entity, std::uint64_t a_userData);  // callee at 0xb500c0
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual hkpUnaryAction* clone(const hkArray<hkpEntity*>& a_entities, const hkArray<hkpPhantom*>& a_phantoms) const;

    void*         unk10;        // 10
    void*         unk18;        // 18
    std::uint64_t userData;     // 20
    std::uint8_t  unk28[0x18];  // 28
};

class hkOrientHingedBodyAction : public hkpUnaryAction
{
public:
    hkOrientHingedBodyAction(hkpEntity* a_entity, float a_strength, float a_damping, std::uint64_t a_userData) :
        hkpUnaryAction(a_entity, a_userData), strength(a_strength), damping(a_damping), unk7C(false)
    {
    }
    ~hkOrientHingedBodyAction() override;
    // A guess: new axes start with no rotation.
    void SetAxes(const HingeAxes& a_axes)
    {
        axes = a_axes;
        rotation = FourFloats(0.0f, 0.0f, 0.0f, 0.0f);
    }
    static void     operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x3f91f0
    hkpUnaryAction* clone(const hkArray<hkpEntity*>& a_entities, const hkArray<hkpPhantom*>& a_phantoms) const override;

    HingeAxes    axes;      // 40
    FourFloats   rotation;  // 60
    float        strength;  // 70
    float        damping;   // 74
    std::uint32_t unk78;    // 78
    bool         unk7C;     // 7C
};
