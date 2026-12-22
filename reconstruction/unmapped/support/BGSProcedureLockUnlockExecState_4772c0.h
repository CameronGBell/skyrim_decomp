// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureLockUnlockExecState, BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140415560, SaveDataEndian, Function639b90, LockTarget4772c0, target08, flag10, flag11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSSaveGameBuffer
{
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t count, std::uint32_t flags);
    void Function639b90(std::uint64_t id, std::uint32_t flags);
};

struct LockTarget4772c0
{
    virtual ~LockTarget4772c0() = default;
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
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual const std::uint64_t* Slot98();
    virtual void SlotA0(BGSSaveGameBuffer* buffer);
};

class BGSProcedureLockUnlockExecState
{
public:
    void sub_140415560(BGSSaveGameBuffer* buffer);

    std::uint8_t unk00[0x8];   // 00
    LockTarget4772c0* target08;  // 08
    std::uint8_t flag10;       // 10
    std::uint8_t flag11;       // 11
};
static_assert(offsetof(BGSProcedureLockUnlockExecState, target08) == 0x8, "target08 offset");
static_assert(offsetof(BGSProcedureLockUnlockExecState, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(BGSProcedureLockUnlockExecState, flag11) == 0x11, "flag11 offset");
