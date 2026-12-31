// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the included skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSHandleRefObject.h, skyrim_shared/refs/TESObjectREFR.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// 0x5cd540 MagicCaster::LoadGame
// BGSLoadGameBuffer, LoadDataEndian, TESForm, MagicItem: from skyrim_shared/forms/TESForm.h, skyrim_shared/forms/BGSLoadFormBuffer_1e5770.h and skyrim_shared/forms/MagicItem_1f3560.h, labelled there
// BSHandleRefObject, refCount, kRefCountMask: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// TESObjectREFR: from skyrim_shared/refs/TESObjectREFR.h, labelled there
// MagicCaster, MagicCaster::LoadGame, sounds, desiredTarget, currentSpell, state, castingTimer, currentSpellCost, magnitudeOverride, nextTargetUpdate, projectileTimer, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot00 to Slot18: GUESS(low); placeholders, as skyrim/magic/ActorMagicCaster_5c1480.h declares them
// g_invalidHandle219e55c, CreateRefHandle17e4b0, ReadSavedFormID637ab0, LookupByID1e5860, ReadFormAs, HandleOf, a_outHandle, a_ref, a_buffer, a_formID, formID, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/forms/MagicItem_1f3560.h"
#include "../../skyrim_shared/forms/BGSLoadFormBuffer_1e5770.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/refs/TESObjectREFR.h"

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;

// Callees that are only declared.
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);      // callee at 0x17e4b0
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // callee at 0x637ab0
TESForm* LookupByID1e5860(std::uint32_t a_formID);                                 // callee at 0x1e5860

class MagicCaster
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
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19; compared: 0x5cd540

    std::uint8_t  sounds[0x18];       // 08
    std::uint32_t desiredTarget;      // 20
    MagicItem*    currentSpell;       // 28
    std::uint32_t state;              // 30
    float         castingTimer;       // 34
    float         currentSpellCost;   // 38
    float         magnitudeOverride;  // 3C
    float         nextTargetUpdate;   // 40
    float         projectileTimer;    // 44
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

// Reads a saved form identifier and returns the form it names now when it is of the wanted type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(LookupByID1e5860(formID));
}

// The handle of a reference; the invalid one for an object that nothing counts.
inline std::uint32_t HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    std::uint32_t handle;
    CreateRefHandle17e4b0(&handle, a_ref);
    return handle;
}
