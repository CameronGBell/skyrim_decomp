// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, Actor, Character, BGSEquipSlot: EXE_RTTI
// AIProcess, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, AIProcess::equippedForms, AIProcess::EquippedObject, EquippedObject::object, EquippedObject::slot, TESObjectREFR::GetScale, AIProcess::unk00, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the offset follows reconstruction/generated/crashlogger_pdb/types/Actor.h, the process type is named as in the community header
// BGSWorldLocation, BGSWorldLocation::point, BGSWorldLocation::worldSpace, BGSWorldLocation::GetDistanceSquared, TESObjectREFR::GetWorldLocation, TESObjectREFR::IsTargetInReach, TESObjectREFR::GetExtraReach8669a0, TESForm::IsHostileUse86b1b0, Character::Function6874a0, Character::GetEquippedObjectReach86aca0: GUESS(low)
// EquippedFormArray, EquippedFormArray::entries, EquippedFormArray::capacity, EquippedFormArray::count, AIProcess::GetEquippedForms, TESForm::unk00, TESObjectREFR::unk20, Actor::unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSEquipSlot;
class Character;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// A point in a world space or interior cell, as the reference position lookup fills it.
struct BGSWorldLocation
{
    float GetDistanceSquared(const BGSWorldLocation& other) const;

    // 00
    NiPoint3 point;
    // 10
    class TESForm* worldSpace;
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "a location is a point and a space pointer");

class TESForm
{
public:
    // Tells whether using this form (spell, enchanted weapon, staff, shout) is a hostile act.
    bool IsHostileUse86b1b0();

    // 00
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    // Whether the target stands within the character's reach, widened by extraReach; the reach is the
    // longest one among its equipped hostile-use objects, or the scaled unarmed reach.
    static bool IsTargetInReach(Character* character, TESObjectREFR* target, float extraReach);  // compared: 0x86b3d0

    float GetScale() const;
    BGSWorldLocation GetWorldLocation() const;
    float GetExtraReach8669a0(TESObjectREFR* other);

    // 20
    std::uint8_t unk20[0x78];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

struct AIProcess
{
    struct EquippedObject
    {
        // 00
        TESForm* object;
        // 08
        BGSEquipSlot* slot;
    };

    // The equipped object list, read as a plain array view.
    struct EquippedFormArray
    {
        EquippedObject* begin() { return empty() ? nullptr : entries; }
        EquippedObject* end() { return begin() + count; }
        bool empty() const { return count == 0; }

        // 00
        EquippedObject* entries;
        // 08
        std::uint32_t capacity;
        std::uint32_t pad0C;
        // 10
        std::uint32_t count;
        std::uint32_t pad14;
    };

    TESForm* GetEquippedLeftHand();
    TESForm* GetEquippedRightHand();

    EquippedFormArray* GetEquippedForms() { return &equippedForms; }

    // 00
    std::uint8_t unk00[0xA0];
    // A0
    EquippedFormArray equippedForms;
};
static_assert(offsetof(AIProcess, equippedForms) == 0xA0, "AIProcess::equippedForms offset");

class Actor : public TESObjectREFR
{
public:
    // 98
    std::uint8_t unk98[0x60];
    // F8
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    float Function6874a0();
    void GetEquippedObjectReach86aca0(TESForm* object, float* minReach, float* maxReach, void* attackData);
};
