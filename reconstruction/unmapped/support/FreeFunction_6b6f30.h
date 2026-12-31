// Source exposure: mixed (pinned image, CrashLogger names, symbol names and sibling code through the included headers).
// Code origin: original reconstruction using the project's Actor_6a51c0.h helpers (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// GetMemoryManager_6a51c0, SmartPointer_6a51c0, IMovementInterface_6a51c0, AutoMemContext: from the included headers, labelled there
// Function6b6f30, Actor6b6f30, Process6b6f30, Motion6b6f30, Movement6b6f30, actor, movement, existing, controller, GetController, Initialize, SetSpecial, enabled, active, special, state, posture, mode, previous, flags, context, formID, refCount, process: GUESS(low) STANDIN; parallels the controller creation in Actor_6a51c0
#pragma once

#include "../../skyrim_shared/actors/Actor_6a51c0.h"
#include "../../bscore/AutoMemContext.h"

struct Motion6b6f30
{
    std::uint8_t unk00[0x200];
    unsigned mode;  // 200
    std::uint8_t unk204[0x18];
    unsigned previous;  // 21C
};

struct Process6b6f30
{
    Motion6b6f30* GetController();  // callee at 0x722110
};

struct Movement6b6f30
{
    virtual ~Movement6b6f30();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Initialize();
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
    virtual void SetSpecial(bool enabled);

    long refCount;  // 08
    std::uint8_t unk0C[0x11C];
    IMovementInterface_6a51c0 interface128;
    std::uint8_t unk130[0x90];
    unsigned state;  // 1C0
    std::uint8_t unk1C4[0xC];

    // Allocate controllers on the engine's heap.
    static void* operator new(std::size_t size)
    {
        return GetMemoryManager_6a51c0()->Allocate(static_cast<unsigned>(size), 0, false);
    }

    explicit Movement6b6f30(unsigned formID);  // callee at 0x794d20
};
static_assert(sizeof(Movement6b6f30) == 0x1D0, "Movement6b6f30 size");

struct Actor6b6f30
{
    std::uint8_t unk00[0x14];
    unsigned formID;
    std::uint8_t unk18[0xB0];
    unsigned flags;  // C8
    std::uint8_t unkCC[0x2C];
    Process6b6f30* process;  // F8
    std::uint8_t unk100[0x50];
    SmartPointer_6a51c0<Movement6b6f30> movement;  // 150
};

void Function6b6f30(Actor6b6f30* actor, bool enabled);
