// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrainingMenu, IMenu, GRefCountImplCore: EXE_RTTI
// TrainingMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name only
// GMemoryHeap, Slot01 to Slot0B, gGlobalHeap, TrainingMenuBytes, refCount: GUESS(low)
// The base chain between GRefCountImplCore and IMenu is folded into the two stand-in classes below.
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../thirdparty/scaleform/GMemoryHeap_908a10.h"

void operator delete(void*, std::size_t) noexcept;

extern GMemoryHeap* gGlobalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    std::int32_t refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class IMenu : public GRefCountImplCore
{
public:
    ~IMenu() override;
};

class TrainingMenu : public IMenu
{
public:
    TrainingMenu();
    ~TrainingMenu() override;  // compared: deleting form at 0x986290

    std::uint8_t TrainingMenuBytes[0xE0];
};
static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu size");
