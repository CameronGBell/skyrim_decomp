// Source exposure: mixed (community declarations; the executable's run-time type information; FNV, Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO, TESBoundObject, TESObject, TESForm, BaseFormComponent, TESFullName, TESRaceForm, TESEnchantableForm, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESBipedModelForm, BGSEquipType, BGSBipedObjectForm, BGSBlockBashData, BGSKeywordForm, TESDescription: EXE_RTTI; class names and base offsets as the image's type descriptors give them
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESFullName::fullName, TESFullName::GetFullNameLength, TESFullName::GetFullName, TESObjectARMO::armorAddons, TESObjectARMO::templateArmor, TESRaceForm::race, TESEnchantableForm::formEnchanting, TESWeightForm::weight, BGSPickupPutdownSounds::pickupSound, BGSPickupPutdownSounds::putdownSound, BGSEquipType::equipSlot, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESBoundObject::unk20, TESEnchantableForm::unk10, TESValueForm::unk08, BGSDestructibleObjectForm::unk08, TESBipedModelForm::unk08, BGSBipedObjectForm::unk08, BGSBlockBashData::unk08, BGSKeywordForm::unk14, TESDescription::unk08, TESObjectARMO::unk200: GUESS(low); storage this destructor does not read
// BSFixedString: from bscore/BSFixedString.h, labelled there; BSTArray: from bscore/BSTArray.h, labelled there
// Adapted bodies: none known. The origin check reports TESObjectARMO::~TESObjectARMO as similar to momusdigital/fnv_decomp@2b07cb3e src/tesobjectarmo.cpp:494 (CC0-1.0), BaseFormComponent::~BaseFormComponent as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403acd40.cpp:7 (CC0-1.0), and TESFullName::~TESFullName as similar to momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/bgsheadpart_o2_variant.cpp:60 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_2_o2.cpp:238 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the armor addon list releases itself through bscore/BSTArray.h, credited there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/tesobjectarmo.cpp:494 (TESObjectARMO::~TESObjectARMO resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403acd40.cpp:7 (BaseFormComponent::~BaseFormComponent resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/bgsheadpart_o2_variant.cpp:60 (TESFullName::~TESFullName resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_2_o2.cpp:238 (TESFullName::~TESFullName resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"

class TESRace;
class EnchantmentItem;
class BGSSoundDescriptorForm;
class BGSEquipSlot;
class BGSKeyword;
class TESObjectARMA;

class BaseFormComponent
{
public:
    // A component base owns nothing.
    virtual ~BaseFormComponent() {}
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* source);
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;

    // 08
    std::uint64_t unk08[0x3];
};

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    ~TESBoundObject() override;

    // 20
    std::uint64_t unk20[0x2];
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class TESFullName : public BaseFormComponent
{
public:
    // The name member releases itself.
    ~TESFullName() override {}

    virtual std::uint32_t GetFullNameLength() const;
    virtual const char*   GetFullName() const;

    // 08
    BSFixedString fullName;
};

class TESRaceForm : public BaseFormComponent
{
public:
    // 08
    TESRace* race;
};

class TESEnchantableForm : public BaseFormComponent
{
public:
    // 08
    EnchantmentItem* formEnchanting;
    // 10
    std::uint64_t    unk10;
};

class TESValueForm : public BaseFormComponent
{
public:
    ~TESValueForm() override;

    // 08
    std::int32_t unk08;
};

class TESWeightForm : public BaseFormComponent
{
public:
    ~TESWeightForm() override;

    // 08
    float weight;
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;

    // 08
    void* unk08;
};

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    ~BGSPickupPutdownSounds() override;

    // 08
    BGSSoundDescriptorForm* pickupSound;
    // 10
    BGSSoundDescriptorForm* putdownSound;
};

class TESBipedModelForm : public BaseFormComponent
{
public:
    ~TESBipedModelForm() override;

    // 08
    std::uint64_t unk08[0x1D];
};
static_assert(sizeof(TESBipedModelForm) == 0xF0, "biped model form size");

class BGSEquipType : public BaseFormComponent
{
public:
    // 08
    BGSEquipSlot* equipSlot;
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    ~BGSBipedObjectForm() override;

    // 08
    std::uint64_t unk08;
};

class BGSBlockBashData : public BaseFormComponent
{
public:
    // 08
    std::uint64_t unk08[0x2];
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;

    // 08
    BGSKeyword**  keywords;
    // 10
    std::uint32_t numKeywords;
    // 14
    std::uint32_t unk14;
};

class TESDescription : public BaseFormComponent
{
public:
    // 08
    std::uint64_t unk08;
};

class TESObjectARMO :
    public TESBoundObject,
    public TESFullName,
    public TESRaceForm,
    public TESEnchantableForm,
    public TESValueForm,
    public TESWeightForm,
    public BGSDestructibleObjectForm,
    public BGSPickupPutdownSounds,
    public TESBipedModelForm,
    public BGSEquipType,
    public BGSBipedObjectForm,
    public BGSBlockBashData,
    public BGSKeywordForm,
    public TESDescription
{
public:
    ~TESObjectARMO() override;

    // 200
    std::uint64_t            unk200;
    // 208
    BSTArray<TESObjectARMA*> armorAddons;
    // 220
    TESObjectARMO*           templateArmor;
};
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "armor addon list offset");
static_assert(sizeof(TESObjectARMO) == 0x228, "armor form size");
