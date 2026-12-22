// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// Func4, PrimaryBaseEd5d70, SecondaryBaseEd5d70, BSFixedStringEd5d70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedStringEd5d70
{
public:
    BSFixedStringEd5d70& operator=(const char* a_text);
};

class PrimaryBaseEd5d70
{
public:
    const char* prefix;        // +0x00
    const char* suffix;        // +0x08
    std::uint8_t unk10[0x08];  // +0x10
};
static_assert(offsetof(PrimaryBaseEd5d70, prefix) == 0x00, "PrimaryBaseEd5d70::prefix offset mismatch");
static_assert(offsetof(PrimaryBaseEd5d70, suffix) == 0x08, "PrimaryBaseEd5d70::suffix offset mismatch");
static_assert(sizeof(PrimaryBaseEd5d70) == 0x18, "PrimaryBaseEd5d70 size mismatch");

class SecondaryBaseEd5d70
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Func4(BSFixedStringEd5d70* a_out);
};

class AutoRegisterCreator_MovementMessageFreezeDirection_BSTSmartPointerPathingFactoryManager_MovementMessage_64 : public PrimaryBaseEd5d70, public virtual SecondaryBaseEd5d70
{
public:
    bool Func4(BSFixedStringEd5d70* a_out) override;  // compared: 0xed5d70
};
