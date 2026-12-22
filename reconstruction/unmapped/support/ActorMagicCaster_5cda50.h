// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster::sub_14054F880, SoundHandle_5cda50, PosNode_5cda50, IsValid, IsPlaying, Stop, SetPosition, Play, GetPosNode, RequestSound, sounds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SoundHandle_5cda50
{
    bool IsValid();                                // external: 0xcc9730
    bool IsPlaying();                              // external: 0xcc96e0
    void Stop();                                   // external: 0xcc96a0
    void SetPosition(float a_x, float a_y, float a_z);  // external: 0xcc99c0
    void Play();                                   // external: 0xcc95d0

    std::uint8_t unk00[0x0C];  // 00
};
static_assert(sizeof(SoundHandle_5cda50) == 0x0C, "SoundHandle_5cda50 size");

struct PosNode_5cda50
{
    std::uint8_t unk00[0x54];  // 00
    float x;                   // 54
    float y;                   // 58
    float z;                   // 5C
};
static_assert(offsetof(PosNode_5cda50, x) == 0x54, "PosNode_5cda50::x offset");

class ActorMagicCaster
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual PosNode_5cda50* GetPosNode();  // 58
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void RequestSound(std::uint32_t a_index, std::uint32_t a_arg);  // D8

    void sub_14054F880(std::uint32_t a_index);  // compared: 0x5cda50

    SoundHandle_5cda50* sounds;  // 08
};
static_assert(offsetof(ActorMagicCaster, sounds) == 0x08, "ActorMagicCaster::sounds offset");
