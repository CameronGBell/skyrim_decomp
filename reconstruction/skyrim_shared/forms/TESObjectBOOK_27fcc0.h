// Source exposure: mixed (community declarations; the run-time type information of the image; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing, shaped like the merged unit TESSound_3887e0 (0x3887e0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// TESObject, TESBoundObject, TESObjectSTAT, SpellItem, TESFullName, TESModelTextureSwap, TESIcon, TESWeightForm, TESDescription, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm, TESObjectBOOK: STANDIN EXE_RTTI; class names and base offsets from the image
// TESObjectBOOK::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_BOOK: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_BOOK::Flag, kAdvancesActorValue, kTeachesSpell, OBJ_BOOK::Teaches, flags, type, teaches, actorValueToAdvance, spell, TESObjectBOOK::data, inventoryModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCompileIndex, GetFile, LookupByID, a_id, a_file, a_idx, a_formID, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them on TESForm, declared here because the shared TESForm.h has none
// SetFormFlag, Function1ed110, Function1d2dc0, Function1db770, Function1d89d0: GUESS(low); callees whose names are unknown
// BOUND_DATA, boundMin, boundMax, boundData, fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, textureName, weight, fileOffset, BGSMessageIcon::icon, DestructibleObjectData, BGSDestructibleObjectForm::data, BGSKeyword, keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pickupSound, putdownSound, BGSSoundDescriptorForm, descriptionText: CRASHLOGGER_PDB(59818@2026.10.24); the text is a string class of four bytes there and a plain word here
// The base classes have the members and sizes of the recorded CrashLogger layouts. The merged headers named after the four called ones (such as BGSKeywordForm.h) each define a BaseFormComponent of their own, so they do not fit beside TESForm.h.
// BSFixedString: from bscore/BSFixedString.h, labelled there
// TestBit, formID, kFirstBookSkill, kBookSkillRange, kNoBookSkill, kFormInitializedBit, unk02, unk04, a_flags, a_bit, a_owner, id, skillIndex: GUESS(low)
// TESForm, BaseFormComponent, TESValueForm: from skyrim_shared/forms/TESForm.h and skyrim_shared/forms/MagicItem_1f3560.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/forms/TESForm.h"
#include "MagicItem_1f3560.h"

class BGSKeyword;
class BGSSoundDescriptorForm;
struct DestructibleObjectData;

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        std::int16_t boundMin[3];  // 0
        std::int16_t boundMax[3];  // 6
    };

    BOUND_DATA boundData;  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectSTAT : public TESBoundObject
{
};

class SpellItem : public TESBoundObject
{
};

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    void Function1ed110(TESForm* a_owner);  // callee at 0x1ed110

    BSFixedString model;                 // 08
    void*         textures;              // 10
    void*         addons;                // 18
    std::uint16_t numTextures;           // 20
    std::uint16_t numAddons;             // 22
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESIcon : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESWeightForm : public BaseFormComponent
{
public:
    float weight;  // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void Function1d2dc0(TESForm* a_owner);  // callee at 0x1d2dc0

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    void Function1db770(TESForm* a_owner);  // callee at 0x1db770

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    void Function1d89d0(TESForm* a_owner);  // callee at 0x1d89d0

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// The actor values a skill book may name: the first one and the distance to the last one.
constexpr std::uint32_t kFirstBookSkill = 6;
constexpr std::uint32_t kBookSkillRange = 18;
// The value a skill book gets when its skill is out of range.
constexpr std::uint32_t kNoBookSkill = 0xFFFFFFFF;
// The bit of the form flags that marks a form whose items are already set up.
constexpr std::uint32_t kFormInitializedBit = 3;

struct OBJ_BOOK
{
    enum Flag : std::uint8_t
    {
        kAdvancesActorValue = 1 << 0,
        kTeachesSpell = 1 << 2
    };

    union Teaches
    {
        std::uint32_t formID;
        std::uint32_t actorValueToAdvance;
        SpellItem*    spell;
    };

    std::uint8_t  flags;    // 00
    std::uint8_t  type;     // 01
    std::uint16_t unk02;    // 02
    std::uint32_t unk04;    // 04
    Teaches       teaches;  // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

class TESObjectBOOK
    : public TESBoundObject
    , public TESFullName
    , public TESModelTextureSwap
    , public TESIcon
    , public TESValueForm
    , public TESWeightForm
    , public TESDescription
    , public BGSDestructibleObjectForm
    , public BGSMessageIcon
    , public BGSPickupPutdownSounds
    , public BGSKeywordForm
{
public:
    void InitItemImpl() override;  // compared: 0x27fcc0

    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
    TESFile*        GetFile(std::int32_t a_idx) const;                      // callee at 0x1e5ae0
    static TESForm* LookupByID(std::uint32_t a_formID);                     // callee at 0x1e5860
    void            SetFormFlag(bool a_set);                                // callee at 0x1e60b0

    OBJ_BOOK       data;            // 110
    TESObjectSTAT* inventoryModel;  // 120
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "TESObjectBOOK::data offset");
static_assert(offsetof(TESObjectBOOK, inventoryModel) == 0x120, "TESObjectBOOK::inventoryModel offset");

// Tests one bit of a flag word.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
