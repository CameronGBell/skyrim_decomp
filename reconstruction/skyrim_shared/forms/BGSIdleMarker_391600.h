// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSIdleMarker, Load, InitItemImpl, GetIgnoredBySandbox, UnClone3D, Clone3D, BGSIdleCollection, idleFlags, idleCount, idles, timerCheckForIdle, TESIdleForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadIdleFormIDs1d83c0, ResizeIdles, IdleSlot, IdleSlot::idle, BGSIdleCollection::unk0A, BGSIdleCollection::unk1C, a_count, a_idles, a_size, a_block: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class TESIdleForm;

// One place of an idle list, which lives on the engine heap. It stands for the plain form pointers of the community declaration,
// so that the list can be made and freed with its own new and delete.
struct IdleSlot
{
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    TESIdleForm* idle;  // 00
};

class BGSIdleCollection : public BaseFormComponent
{
public:
    ~BGSIdleCollection() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    static void LoadIdleFormIDs1d83c0(TESFile* a_mod, std::uint8_t a_count, IdleSlot** a_idles);  // callee at 0x1d83c0

    // Makes an empty list with one place for each idle.
    void ResizeIdles()
    {
        if (idleCount) {
            if (idles) {
                delete[] idles;
            }
            idles = new IdleSlot[idleCount];
            std::memset(idles, 0, idleCount * sizeof(IdleSlot));
        }
    }

    std::uint8_t  idleFlags;          // 08
    std::uint8_t  idleCount;          // 09
    std::uint16_t unk0A;              // 0A
    IdleSlot*     idles;              // 10
    float         timerCheckForIdle;  // 18
    std::uint32_t unk1C;              // 1C
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

class BGSIdleMarker :
    public TESBoundObject,    // 00
    public TESModel,          // 30
    public BGSIdleCollection  // 58
{
public:
    bool        Load(TESFile* a_mod) override;             // 06, compared: 0x391600
    void        InitItemImpl() override;                   // 13
    bool        GetIgnoredBySandbox() const override;      // 22
    void        UnClone3D(TESObjectREFR* a_ref) override;  // 41
    NiAVObject* Clone3D(TESObjectREFR* a_ref) override;    // 4A
};
static_assert(sizeof(BGSIdleMarker) == 0x78, "BGSIdleMarker size");
