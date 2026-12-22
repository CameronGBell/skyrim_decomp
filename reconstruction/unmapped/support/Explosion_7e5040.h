// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Explosion, Explosion::Update: CRASHLOGGER_PDB(59818@2026.10.24)
// ExplodeLight, ExplodeTaskQueue, ExplodeTestBit, g_explodeTaskQueue, IsExplodeAsyncThread, ShouldUpdate, UpdateActive, QueueRemove, SetDone, FinishDirect, TriggerExplosion, flags10, field60, elapsedA8, durationAC, delayB0, lightF0, triggerCount120, flags144, fade134, unk00, unk08, unk14, unk68, unkB4, unkF8, unk124, vslot_00_..vslot_A3_: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Explosion;

struct ExplodeLight
{
    std::uint8_t unk00[0x134];
    float fade134;
};
static_assert(offsetof(ExplodeLight, fade134) == 0x134, "ExplodeLight::fade134 offset");

struct ExplodeTaskQueue
{
    void QueueRemove(Explosion* a_explosion);
};

extern ExplodeTaskQueue* g_explodeTaskQueue;
bool IsExplodeAsyncThread();

inline bool ExplodeTestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

class Explosion
{
public:
    virtual void vslot_00_();
    virtual void vslot_01_();
    virtual void vslot_02_();
    virtual void vslot_03_();
    virtual void vslot_04_();
    virtual void vslot_05_();
    virtual void vslot_06_();
    virtual void vslot_07_();
    virtual void vslot_08_();
    virtual void vslot_09_();
    virtual void vslot_0A_();
    virtual void vslot_0B_();
    virtual void vslot_0C_();
    virtual void vslot_0D_();
    virtual void vslot_0E_();
    virtual void vslot_0F_();
    virtual void vslot_10_();
    virtual void vslot_11_();
    virtual void vslot_12_();
    virtual void vslot_13_();
    virtual void vslot_14_();
    virtual void vslot_15_();
    virtual void vslot_16_();
    virtual void vslot_17_();
    virtual void vslot_18_();
    virtual void vslot_19_();
    virtual void vslot_1A_();
    virtual void vslot_1B_();
    virtual void vslot_1C_();
    virtual void vslot_1D_();
    virtual void vslot_1E_();
    virtual void vslot_1F_();
    virtual void vslot_20_();
    virtual void vslot_21_();
    virtual void vslot_22_();
    virtual void SetDone(bool a_done);
    virtual void vslot_24_();
    virtual void vslot_25_();
    virtual void vslot_26_();
    virtual void vslot_27_();
    virtual void vslot_28_();
    virtual void vslot_29_();
    virtual void vslot_2A_();
    virtual void vslot_2B_();
    virtual void vslot_2C_();
    virtual void vslot_2D_();
    virtual void vslot_2E_();
    virtual void vslot_2F_();
    virtual void vslot_30_();
    virtual void vslot_31_();
    virtual void vslot_32_();
    virtual void vslot_33_();
    virtual void vslot_34_();
    virtual void vslot_35_();
    virtual void vslot_36_();
    virtual void vslot_37_();
    virtual void vslot_38_();
    virtual void vslot_39_();
    virtual void vslot_3A_();
    virtual void vslot_3B_();
    virtual void vslot_3C_();
    virtual void vslot_3D_();
    virtual void vslot_3E_();
    virtual void vslot_3F_();
    virtual void vslot_40_();
    virtual void vslot_41_();
    virtual void vslot_42_();
    virtual void vslot_43_();
    virtual void vslot_44_();
    virtual void vslot_45_();
    virtual void vslot_46_();
    virtual void vslot_47_();
    virtual void vslot_48_();
    virtual void vslot_49_();
    virtual void vslot_4A_();
    virtual void vslot_4B_();
    virtual void vslot_4C_();
    virtual void vslot_4D_();
    virtual void vslot_4E_();
    virtual void vslot_4F_();
    virtual void vslot_50_();
    virtual void vslot_51_();
    virtual void vslot_52_();
    virtual void vslot_53_();
    virtual void vslot_54_();
    virtual void vslot_55_();
    virtual void vslot_56_();
    virtual void vslot_57_();
    virtual void vslot_58_();
    virtual void vslot_59_();
    virtual void vslot_5A_();
    virtual void vslot_5B_();
    virtual void vslot_5C_();
    virtual void vslot_5D_();
    virtual void vslot_5E_();
    virtual void vslot_5F_();
    virtual void vslot_60_();
    virtual void vslot_61_();
    virtual void vslot_62_();
    virtual void vslot_63_();
    virtual void vslot_64_();
    virtual void vslot_65_();
    virtual void vslot_66_();
    virtual void vslot_67_();
    virtual void vslot_68_();
    virtual void vslot_69_();
    virtual void vslot_6A_();
    virtual void FinishDirect();
    virtual void vslot_6C_();
    virtual void vslot_6D_();
    virtual void vslot_6E_();
    virtual void vslot_6F_();
    virtual void vslot_70_();
    virtual void vslot_71_();
    virtual void vslot_72_();
    virtual void vslot_73_();
    virtual void vslot_74_();
    virtual void vslot_75_();
    virtual void vslot_76_();
    virtual void vslot_77_();
    virtual void vslot_78_();
    virtual void vslot_79_();
    virtual void vslot_7A_();
    virtual void vslot_7B_();
    virtual void vslot_7C_();
    virtual void vslot_7D_();
    virtual void vslot_7E_();
    virtual void vslot_7F_();
    virtual void vslot_80_();
    virtual void vslot_81_();
    virtual void vslot_82_();
    virtual void vslot_83_();
    virtual void vslot_84_();
    virtual void vslot_85_();
    virtual void vslot_86_();
    virtual void vslot_87_();
    virtual void vslot_88_();
    virtual void vslot_89_();
    virtual void vslot_8A_();
    virtual void vslot_8B_();
    virtual void vslot_8C_();
    virtual void vslot_8D_();
    virtual void vslot_8E_();
    virtual void vslot_8F_();
    virtual void vslot_90_();
    virtual void vslot_91_();
    virtual void vslot_92_();
    virtual void vslot_93_();
    virtual void vslot_94_();
    virtual void vslot_95_();
    virtual void vslot_96_();
    virtual void vslot_97_();
    virtual void vslot_98_();
    virtual void vslot_99_();
    virtual void vslot_9A_();
    virtual void vslot_9B_();
    virtual void vslot_9C_();
    virtual void vslot_9D_();
    virtual void vslot_9E_();
    virtual void vslot_9F_();
    virtual void vslot_A0_();
    virtual void vslot_A1_();
    virtual void vslot_A2_();
    virtual void vslot_A3_();
    virtual void TriggerExplosion();

    bool ShouldUpdate();
    void UpdateActive();
    void Update(float a_delta);  // compared: 0x7e5040

    std::uint8_t unk08[0x08];
    std::uint32_t flags10;
    std::uint8_t unk14[0x4C];
    void* field60;
    std::uint8_t unk68[0x40];
    float elapsedA8;
    float durationAC;
    float delayB0;
    std::uint8_t unkB4[0x3C];
    ExplodeLight* lightF0;
    std::uint8_t unkF8[0x28];
    std::uint32_t triggerCount120;
    std::uint8_t unk124[0x20];
    std::uint32_t flags144;
};
static_assert(offsetof(Explosion, flags10) == 0x10, "Explosion::flags10 offset");
static_assert(offsetof(Explosion, field60) == 0x60, "Explosion::field60 offset");
static_assert(offsetof(Explosion, elapsedA8) == 0xA8, "Explosion::elapsedA8 offset");
static_assert(offsetof(Explosion, durationAC) == 0xAC, "Explosion::durationAC offset");
static_assert(offsetof(Explosion, delayB0) == 0xB0, "Explosion::delayB0 offset");
static_assert(offsetof(Explosion, lightF0) == 0xF0, "Explosion::lightF0 offset");
static_assert(offsetof(Explosion, triggerCount120) == 0x120, "Explosion::triggerCount120 offset");
static_assert(offsetof(Explosion, flags144) == 0x144, "Explosion::flags144 offset");
