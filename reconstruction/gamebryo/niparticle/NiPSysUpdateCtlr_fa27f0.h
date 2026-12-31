// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; a CrashLogger PDB name; gamebryo/nianimation/NiOldAnimationConverter_f722e0.h for the static type test; F3 and F4 sibling names in the resemblance credits only).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysUpdateCtlr, NiPSysUpdateCtlr::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterCtlr, NiPSysEmitter: STANDIN EXE_RTTI; partial views
// NiRTTI, NiObject, NiObjectNET, NiTimeController, NiParticleSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// name, baseRTTI, DeleteThis, GetRTTI, controllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::Update, Start, Stop, SetTarget, IsTransformController, IsVertexController, ComputeScaledTime, UpdateSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CycleType, kLoop, kReverse, kClamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, NiUpdateData, time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// modifier, lifeSpan: GUESS(low); the names the units 0xf9a970 and 0xfe0960 use for these offsets
// IsKindOf, g_niPSysEmitterCtlrRTTI: GUESS(low)
// ShouldSkipUpdate, GetBit, GetCycleType, SetCycleType, kActiveBit, kComputeScaledTimeBit, kForceUpdateBit, kCycleTypeShift, kCycleTypeMask: GUESS(low)
// VFunc03 to VFunc24, VFunc25 to VFunc37, FlagBit, unk0C, unk10, unk12, unk34, unk48, a_rtti, rtti, a_object, a_time, a_target, a_data, a_bit, a_type, computed, emitterCtlr, emitter, controller, skip, system, FindEmitter, a_emitterCtlr, a_emitter: GUESS(low)
// Adapted bodies: none known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:25926 (NiObject::IsKindOf resembles it, found by the author's similarity scan after drafting; the body was not opened and nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:308 (NiObject::IsKindOf resembles it, found by the author's similarity scan after drafting; the body was not opened and nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_3_o2.cpp:231 (NiObject::IsKindOf resembles it, found by the author's similarity scan after drafting; the body was not opened and nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_d_f2.cpp:261 (NiObject::IsKindOf resembles it, found by the author's similarity scan after drafting; the body was not opened and nothing was adapted from it)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          DeleteThis();     // 01
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();

    // Says whether this object is of the given type or derived from it.
    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == a_rtti) {
                return true;
            }
        }
        return false;
    }

    // The same test for a pointer that may be null.
    static bool IsKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
    {
        if (!a_object) {
            return false;
        }
        return a_object->IsKindOf(a_rtti);
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiUpdateData
{
    float time;  // 00
};

class NiTimeController;

// Partial view: only the controller list is read.
class NiObjectNET : public NiObject
{
public:
    const char*       name;         // 10
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiTimeController : public NiObject
{
public:
    enum CycleType
    {
        kLoop,
        kReverse,
        kClamp
    };

    // Where the flag word keeps the cycle type and the single bits.
    enum FlagBit : std::uint32_t
    {
        kCycleTypeShift = 1,
        kCycleTypeMask = 3u << kCycleTypeShift,
        kActiveBit = 3,
        kComputeScaledTimeBit = 6,
        kForceUpdateBit = 7
    };

    virtual void  Start(float a_time);               // 25
    virtual void  Stop();                            // 26
    virtual void  Update(NiUpdateData& a_data) = 0;  // 27
    virtual void  SetTarget(NiObjectNET* a_target);  // 28
    virtual bool  IsTransformController() const;     // 29
    virtual bool  IsVertexController() const;        // 2A
    virtual float ComputeScaledTime(float a_time);   // 2B

    // Whether the flag word has the bit set.
    bool GetBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1u) != 0; }

    // How the controller goes on at the end of its key range.
    CycleType GetCycleType() const { return static_cast<CycleType>((flags & kCycleTypeMask) >> kCycleTypeShift); }

    // Replaces the cycle type and leaves the other flags as they are.
    void SetCycleType(CycleType a_type) { flags = static_cast<std::uint16_t>((flags & ~kCycleTypeMask) | (a_type << kCycleTypeShift)); }

    // Returns true when this update would change nothing. Otherwise it takes over the scaled time, drops the force flag
    // and returns false.
    bool ShouldSkipUpdate(float a_time)
    {
        if (!GetBit(kActiveBit) || (lastTime == a_time && !GetBit(kForceUpdateBit))) {
            return true;
        }
        if (GetBit(kComputeScaledTimeBit)) {
            const float computed = ComputeScaledTime(a_time);
            if (computed == scaledTime && !GetBit(kForceUpdateBit)) {
                return true;
            }
            scaledTime = computed;
        }
        flags &= static_cast<std::uint16_t>(~(1u << kForceUpdateBit));
        return false;
    }

    std::uint16_t     flags;             // 10
    std::uint16_t     unk12;             // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Partial view of the emitter a controller drives.
class NiPSysEmitter : public NiObject
{
public:
    std::uint8_t unk10[0x54];  // 10
    float        lifeSpan;     // 64
};
static_assert(offsetof(NiPSysEmitter, lifeSpan) == 0x64, "NiPSysEmitter::lifeSpan offset");

class NiPSysEmitterCtlr : public NiTimeController
{
public:
    std::uint8_t   unk48[0x10];  // 48
    NiPSysEmitter* modifier;     // 58
};
static_assert(offsetof(NiPSysEmitterCtlr, modifier) == 0x58, "NiPSysEmitterCtlr::modifier offset");

// Partial view: only the virtual functions up to the one that is called.
class NiParticleSystem : public NiObjectNET
{
public:
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void UpdateSystem(float a_time);  // 38
};

class NiPSysUpdateCtlr : public NiTimeController
{
public:
    void Update(NiUpdateData& a_data) override;  // 27; compared: 0xfa27f0
};

extern const NiRTTI g_niPSysEmitterCtlrRTTI;  // rva: 0x331f130
