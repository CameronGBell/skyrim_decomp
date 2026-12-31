// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld, ahkpCharacterProxy, hkbProxyModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext, hkpSurfaceInfo, GeneratorTracks, hkbGeneratorOutput: GUESS(low) STANDIN; only what these functions need is declared
// State, kSupported, MarkForWrite, UnmarkForWrite, GetWorld, GetUp, g_signMask, SetNegated, Reset, state, normal, velocity, excessDistance, isDynamic, SetPosition, SetLinearVelocity, CheckSupport, unk00, worldFromModelStart, GetWorldFromModel, tracks, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, modify, ComputeVelocity, Integrate, SetRotation, unk50, unkE2, unkE3, isEnabled, isSupported, proxy, unkF0, timestep, wasEnabled: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

class hkpWorld
{
public:
    void MarkForWrite();    // callee at 0xb58b50
    void UnmarkForWrite();  // callee at 0xb58b80
};

struct hkbContext
{
    hkpWorld*        GetWorld() const;  // callee at 0xacae70
    const hkVector4& GetUp() const;     // callee at 0xacaea0
};

extern const __m128 g_signMask;  // data at 0x1864da0

// flips the four sign bits at once
inline void SetNegated(hkVector4& a_out, const hkVector4& a) { a_out.quad = _mm_xor_ps(a.quad, g_signMask); }

struct hkpSurfaceInfo
{
    enum State : std::int32_t
    {
        kSupported = 2
    };

    hkpSurfaceInfo() { Reset(); }
    void Reset()
    {
        // the direction is one register constant
        normal.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        velocity.setZero();
        state = kSupported;
        excessDistance = 0.0f;
        isDynamic = false;
    }

    std::int32_t state;           // 00
    hkVector4    normal;          // 10
    hkVector4    velocity;        // 20
    float        excessDistance;  // 30
    bool         isDynamic;       // 34
};

class ahkpCharacterProxy : public hkReferencedObject
{
public:
    void SetPosition(const hkVector4& a_position);                            // callee at 0xb9dda0
    void SetLinearVelocity(const hkVector4& a_velocity);                      // callee at 0xb9dde0
    void CheckSupport(const hkVector4& a_direction, hkpSurfaceInfo& a_info);  // callee at 0xb9d2b0
};

struct GeneratorTracks
{
    std::uint8_t unk00[0x14];  // 00
    std::int16_t worldFromModelStart;  // 14, in bytes from the start of the tracks

    hkQsTransform& GetWorldFromModel() { return *reinterpret_cast<hkQsTransform*>(reinterpret_cast<std::uint8_t*>(this) + worldFromModelStart); }
};

struct hkbGeneratorOutput
{
    GeneratorTracks* tracks;  // 00
};

class hkbProxyModifier : public hkbModifier
{
public:
    ~hkbProxyModifier() override;
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void modify(const hkbContext& a_context, hkbGeneratorOutput& a_output);
    void         ComputeVelocity(const hkbContext& a_context, const hkQsTransform& a_transform, hkVector4& a_velocity);  // callee at 0xb15190
    void         Integrate(const hkbContext& a_context, const hkVector4& a_velocity);                                    // callee at 0xb15490
    void         SetPosition(const hkbContext& a_context, hkQsTransform& a_transform);                                   // callee at 0xb15630
    void         SetRotation(const hkbContext& a_context, hkQsTransform& a_transform);                                   // callee at 0xb157b0

    std::uint8_t       unk50[0x92];  // 50
    bool               unkE2;        // E2
    std::uint8_t       unkE3[0x3];   // E3
    bool               isEnabled;    // E6
    bool               isSupported;  // E7
    ahkpCharacterProxy* proxy;       // E8
    std::uint8_t       unkF0[0x24];  // F0
    float              timestep;     // 114
    bool               wasEnabled;   // 118
};
