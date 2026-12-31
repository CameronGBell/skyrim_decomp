// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling sources; through the included headers, the sources named there).
// Code origin: adapted; written from the pinned image listing, after the merged Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp)
// Adapted bodies: the walk over the stacks follows Filter904840::Function904840 (skyrim/interface/Filter904840_904840.cpp), BSSimpleList::RemoveHead, which Remove runs, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161 (CC0-1.0), BSSimpleList::Remove from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557 (CC0-1.0), TESForm::As from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h (MIT); through bscore/BSSimpleList_3f31b0.h and skyrim_shared/forms/TESForm_180a90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:161
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:1062 resembles IsActor (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// CanPickpocketEquipped, IsActor, a_object, a_form: GUESS(low)
// Filter914af0, Function914af0: GUESS(low) STANDIN; the names of FreeFunction_913eb0.h, which declares only the function
// owner, mode, unk0C, checkEquipped, ownedOnly, a_entry: GUESS(low); from the use of their values
// ContainerMode, kLoot, kSteal, kPickpocket, kNPCMode, ENTRY_POINT, kCanPickpocketEquippedItem, TESNPC, playerSkills, npcClass, headRelatedData, giftFilter, combatStyle, originalRace, faceNPC, height, weight, sounds, shortName, farSkin, defaultOutfit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InventoryEntryData, object, extraLists, countDelta, BGSOutfit, Actor, TESObjectREFR, PlayerCharacter, TESBoundObject, GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// IsWorn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsGold: CRASHLOGGER_PDB(59818@2026.10.24); TESContainer::IsGold there
// Function940d00: GUESS(low); as in skyrim/interface/InventoryMenu_9457b0.h
// Function229900, GetCountDelta, SetCountDelta, unk14: GUESS(low); as in Filter904840_904840.h
// FindOutfitExtra, OutfitExtra, outfitID: GUESS(low); as in skyrim_shared/actors/Actor.h
// HandleEntryPoint38cff0: GUESS(low); the name is that of a member of BGSEntryPoint in the community header, with the address added
// g_player3230778: GUESS(low); the name of many merged units
// ExtraDataList: from skyrim_shared/extradata/ExtraDataList_2dfa60.h; TESForm: from skyrim_shared/forms/TESForm_180a90.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3f31b0.h"
#include "skyrim_shared/extradata/ExtraDataList_2dfa60.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

class BGSColorForm;
class BGSListForm;
class TESCombatStyle;
class TESObjectARMO;
class TESRace;

class TESBoundObject : public TESForm
{
};

class BGSOutfit : public TESForm
{
};

// The base form of a character. Partial view up to the default outfit.
class TESNPC : public TESForm
{
public:
    std::uint8_t    unk20[0x190 - 0x20];  // 20
    std::uint8_t    playerSkills[0x30];   // 190
    void*           npcClass;             // 1C0
    void*           headRelatedData;      // 1C8
    BGSListForm*    giftFilter;           // 1D0
    TESCombatStyle* combatStyle;          // 1D8
    std::uint64_t   unk1E0;               // 1E0
    TESRace*        originalRace;         // 1E8
    TESNPC*         faceNPC;              // 1F0
    float           height;               // 1F8
    float           weight;               // 1FC
    void*           sounds;               // 200
    void*           shortName;            // 208
    TESObjectARMO*  farSkin;              // 210
    BGSOutfit*      defaultOutfit;        // 218
};
static_assert(offsetof(TESNPC, defaultOutfit) == 0x218, "TESNPC::defaultOutfit offset");

class TESObjectREFR : public TESForm
{
};

class Actor : public TESObjectREFR
{
public:
    static constexpr FormType FORMTYPE = FormType::ActorCharacter;

    TESNPC* GetActorBase();  // callee at 0x69dcd0
};

class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// The record of an item that says which outfit it came with.
struct OutfitExtra : public BSExtraData
{
    FormID outfitID;  // 10
};

OutfitExtra* FindOutfitExtra(ExtraDataList* a_list);  // callee at 0x1648b0

// Whether the object is the gold item.
bool IsGold(TESBoundObject* a_object);  // callee at 0x1e0d00

// The perk entry points that the unit asks for.
enum class ENTRY_POINT : std::uint32_t
{
    kCanPickpocketEquippedItem = 61
};

void HandleEntryPoint38cff0(ENTRY_POINT a_entryPoint, Actor* a_perkOwner, TESForm* a_target, TESBoundObject* a_object, float* a_value);  // callee at 0x38cff0

// One kind of item in an inventory: how many, and the stacks that differ.
class InventoryEntryData
{
public:
    bool IsWorn() const;    // callee at 0x228d30
    // Callee at 0x229900; guess: whether a_owner, the owner of a stack, leaves the stack to the player. a_default answers for no owner.
    bool         Function229900(PlayerCharacter* a_player, TESForm* a_owner, bool a_default) const;
    std::int32_t GetCountDelta() const;                // callee at 0x228e80
    void         SetCountDelta(std::int32_t a_count);  // callee at 0x22a560

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// guess: whether the menu shows the entry; false for no entry, which it tests first. Declared as in the merged InventoryMenu_9457b0.h.
bool Function940d00(InventoryEntryData* a_entry);  // callee at 0x940d00

// What the container menu was opened for.
enum class ContainerMode : std::uint32_t
{
    kLoot = 0,
    kSteal = 1,
    kPickpocket = 2,
    kNPCMode = 3
};

// Says which entries the list takes. guess: a part of the container menu.
class Filter914af0
{
public:
    bool Function914af0(InventoryEntryData* a_entry);  // compared: 0x914af0
    bool CanPickpocketEquipped(TESBoundObject* a_object) const;

    TESForm*      owner;          // 00
    ContainerMode mode;           // 08
    std::int32_t  unk0C;          // 0C
    bool          checkEquipped;  // 10; guess
    bool          ownedOnly;      // 11; guess: only the stacks that the player may take
};
static_assert(offsetof(Filter914af0, ownedOnly) == 0x11, "Filter914af0::ownedOnly offset");
