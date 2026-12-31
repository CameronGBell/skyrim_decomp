// Source exposure: mixed (community headers; this project's unit for 0x262530; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP_28d7f0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of TESObjectWEAP with the bases in the order of that source
// TESValueForm_28d7f0, TESWeightForm_28d7f0, TESAttackDamageForm_28d7f0, BGSMessageIcon_28d7f0, BGSPickupPutdownSounds_28d7f0, BGSBlockBashData_28d7f0, BGSKeywordForm_28d7f0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of the classes without the address
// value, weight, attackDamage, icon, pickupSound, putdownSound, blockBashImpactDataSet, altBlockMaterialType, keywords, numKeywords, Flag, kHasScope, unk1B8, impactDataSet, flags, BGSKeyword, BGSMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot04, a_keyword, unk168, unk19F, unk1A0, unk1C0: GUESS(low)
// BaseFormComponent, TESIcon, BGSSoundDescriptorForm, BGSImpactDataSet, TESBoundObject, TESFullName, TESModelTextureSwap, TESEnchantableForm, BGSDestructibleObjectForm, BGSEquipType, BGSPreloadable, TESDescription, QueueModelsImpl, BSAutoQueuedResourceCollection, TESModelDB, TESQueuedHandles, arQueued, aePriority, QueuedFile, apParent, TESModel, AddRequest, BSModelDB, DBTraits, ArgsType: from the included headers, labelled there
#pragma once

#include "skyrim_shared/forms/BGSHazard_262530.h"

#include <cstddef>
#include <cstdint>

class BGSKeyword;
class BGSMaterialType;

// The bases of a weapon that the included header does not have. The merged TESObjectWEAP_288f40.h has them all, but its BGSPreloadable names no
// function for the models, and the two headers cannot stand together.
// What an item is worth.
class TESValueForm_28d7f0 : public BaseFormComponent
{
public:
    std::int32_t value;  // 08
};

// What an item weighs.
class TESWeightForm_28d7f0 : public BaseFormComponent
{
public:
    float weight;  // 08
};

// What a hit with an item does.
class TESAttackDamageForm_28d7f0 : public BaseFormComponent
{
public:
    std::uint16_t attackDamage;  // 08
};

// The picture for messages.
class BGSMessageIcon_28d7f0 : public BaseFormComponent
{
public:
    TESIcon icon;  // 08
};

// The sounds of taking an item and of putting it down.
class BGSPickupPutdownSounds_28d7f0 : public BaseFormComponent
{
public:
    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

// What a blow with an item that blocks does.
class BGSBlockBashData_28d7f0 : public BaseFormComponent
{
public:
    BGSImpactDataSet* blockBashImpactDataSet;  // 08
    BGSMaterialType*  altBlockMaterialType;    // 10
};

// The keywords of a form.
class BGSKeywordForm_28d7f0 : public BaseFormComponent
{
public:
    virtual bool Slot04(const BGSKeyword* a_keyword) const;  // 04

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// A weapon. The merged TESObjectWEAP_288f40.h has the same class with all its members.
class TESObjectWEAP_28d7f0 :
    public TESBoundObject,                 // 000
    public TESFullName,                    // 030
    public TESModelTextureSwap,            // 040
    public TESIcon,                        // 078
    public TESEnchantableForm,             // 088
    public TESValueForm_28d7f0,            // 0A0
    public TESWeightForm_28d7f0,           // 0B0
    public TESAttackDamageForm_28d7f0,     // 0C0
    public BGSDestructibleObjectForm,      // 0D0
    public BGSEquipType,                   // 0E0
    public BGSPreloadable,                 // 0F0
    public BGSMessageIcon_28d7f0,          // 0F8
    public BGSPickupPutdownSounds_28d7f0,  // 110
    public BGSBlockBashData_28d7f0,        // 128
    public BGSKeywordForm_28d7f0,          // 140
    public TESDescription                  // 158
{
public:
    enum Flag : std::uint8_t
    {
        kHasScope = 1 << 2
    };

    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04 of BGSPreloadable, compared: 0x28d7f0

    std::uint8_t      unk168[0x36];   // 168
    std::uint8_t      flags;          // 19E
    std::uint8_t      unk19F;         // 19F
    std::uint64_t     unk1A0[3];      // 1A0
    TESModel*         unk1B8;         // 1B8; the first member of CommonLibSSE-NG's Unk1B8; the included TESModel is abstract and cannot be a member
    std::uint64_t     unk1C0[7];      // 1C0
    BGSImpactDataSet* impactDataSet;  // 1F8
};
static_assert(offsetof(TESObjectWEAP_28d7f0, unk168) == 0x168, "unk168 offset");
static_assert(offsetof(TESObjectWEAP_28d7f0, flags) == 0x19E, "flags offset");
static_assert(offsetof(TESObjectWEAP_28d7f0, unk1B8) == 0x1B8, "unk1B8 offset");
static_assert(offsetof(TESObjectWEAP_28d7f0, impactDataSet) == 0x1F8, "impactDataSet offset");
