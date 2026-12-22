// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiColorExtraDataController, NiColorExtraDataController::Update, NiColorExtraData, NiInterpolator, NiColorA, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// TestBit, ClearBit, SetValue, AlwaysUpdate, ComputeScaledTime, DontDoUpdate, g_invalidTime, time, r, g, b, a, flags10, lastTime28, scaledTime30, target38, interpolator48, extraData58, unk08, unk12, unk2C, unk34, unk40, unk50, Slot00..Slot54: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_invalidTime;  // external: 0x1a53190

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

inline std::uint16_t ClearBit(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return static_cast<std::uint16_t>(a_flags & ~(1u << a_bit));
}

struct NiUpdateData
{
    float time;  // 00
};

struct NiColorA
{
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class NiColorExtraData
{
public:
    void SetValue(NiColorA a_value);  // external: 0xf10c60
};

class NiInterpolator
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual bool Update(float a_time, void* a_target, NiColorA& a_value);  // 38 (+0x130)
    virtual void Slot39();  // 39
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual bool AlwaysUpdate();  // 55 (+0x1B8)
};

// Extra-data controller that evaluates its color interpolator and writes the sampled RGBA value to its extra data.
class NiColorExtraDataController
{
public:
    virtual void  Slot00();  // 00
    virtual void  Slot01();  // 01
    virtual void  Slot02();  // 02
    virtual void  Slot03();  // 03
    virtual void  Slot04();  // 04
    virtual void  Slot05();  // 05
    virtual void  Slot06();  // 06
    virtual void  Slot07();  // 07
    virtual void  Slot08();  // 08
    virtual void  Slot09();  // 09
    virtual void  Slot10();  // 10
    virtual void  Slot11();  // 11
    virtual void  Slot12();  // 12
    virtual void  Slot13();  // 13
    virtual void  Slot14();  // 14
    virtual void  Slot15();  // 15
    virtual void  Slot16();  // 16
    virtual void  Slot17();  // 17
    virtual void  Slot18();  // 18
    virtual void  Slot19();  // 19
    virtual void  Slot20();  // 20
    virtual void  Slot21();  // 21
    virtual void  Slot22();  // 22
    virtual void  Slot23();  // 23
    virtual void  Slot24();  // 24
    virtual void  Slot25();  // 25
    virtual void  Slot26();  // 26
    virtual void  Slot27();  // 27
    virtual void  Slot28();  // 28
    virtual void  Slot29();  // 29
    virtual void  Slot30();  // 30
    virtual void  Slot31();  // 31
    virtual void  Slot32();  // 32
    virtual void  Slot33();  // 33
    virtual void  Slot34();  // 34
    virtual void  Slot35();  // 35
    virtual void  Slot36();  // 36
    virtual void  Slot37();  // 37
    virtual void  Slot38();  // 38
    virtual void  Slot39();  // 39
    virtual void  Slot40();  // 40
    virtual void  Slot41();  // 41
    virtual void  Slot42();  // 42
    virtual float ComputeScaledTime(float a_time);  // 43 (+0x158)

    void Update(const NiUpdateData& a_data);  // compared: 0xf7c110

    bool DontDoUpdate(const NiUpdateData& a_data)
    {
        if (TestBit(flags10, 5u))
        {
            scaledTime30 = g_invalidTime;
            return false;
        }
        if (!TestBit(flags10, 3u))
        {
            return true;
        }
        const float time = a_data.time;
        if (time == lastTime28 && !TestBit(flags10, 7u))
        {
            return true;
        }
        if (TestBit(flags10, 6u))
        {
            const float scaled = ComputeScaledTime(time);
            if (scaled == scaledTime30 && !TestBit(flags10, 7u))
            {
                return true;
            }
            scaledTime30 = scaled;
        }
        flags10 = ClearBit(flags10, 7u);
        return false;
    }

    std::uint8_t      unk08[0x08];     // 08
    std::uint16_t     flags10;         // 10
    std::uint8_t      unk12[0x16];     // 12
    float             lastTime28;      // 28
    std::uint8_t      unk2C[0x04];     // 2C
    float             scaledTime30;    // 30
    std::uint8_t      unk34[0x04];     // 34
    void*             target38;        // 38
    std::uint8_t      unk40[0x08];     // 40
    NiInterpolator*   interpolator48;  // 48
    std::uint8_t      unk50[0x08];     // 50
    NiColorExtraData* extraData58;     // 58
};
static_assert(offsetof(NiColorExtraDataController, flags10) == 0x10, "NiColorExtraDataController::flags10 offset");
static_assert(offsetof(NiColorExtraDataController, lastTime28) == 0x28, "NiColorExtraDataController::lastTime28 offset");
static_assert(offsetof(NiColorExtraDataController, scaledTime30) == 0x30, "NiColorExtraDataController::scaledTime30 offset");
static_assert(offsetof(NiColorExtraDataController, target38) == 0x38, "NiColorExtraDataController::target38 offset");
static_assert(offsetof(NiColorExtraDataController, interpolator48) == 0x48, "NiColorExtraDataController::interpolator48 offset");
static_assert(offsetof(NiColorExtraDataController, extraData58) == 0x58, "NiColorExtraDataController::extraData58 offset");
