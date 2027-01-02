// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, TESModelTextureSwap, TESTexture, TESWeightForm, BaseFormComponent, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds, TESValueForm, IngredientItem, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// IngredientItem::unk130, TESForm::unk1C, TESBoundObject::unk20, TESFullName::unk08, BGSKeywordForm::unk08, MagicItem::unk64, MagicItem::unk6C, TESModelTextureSwap::unk28, TESTexture::unk08, TESWeightForm::unk08, BGSEquipType::unk08, BGSDestructibleObjectForm::unk08, BGSPickupPutdownSounds::unk08, TESValueForm::unk08, TESModel::unk08: GUESS(low); unknown fields preserving class layout sizes
// MagicItem::effectsData, MagicItem::effectsCapacity, MagicItem::effectsSize: GUESS(low); flat fields modelling the BSTArray effect list from the CrashLogger PDB layout
// TESForm::ClearData, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, Effect, EffectSetting, QueuedFile, MagicItem::hostileCount, MagicItem::avEffectSetting, MagicItem::preloadCount, MagicItem::preloadedItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

struct Effect;
struct EffectSetting;
struct QueuedFile;

class TESForm
{
public:
    virtual ~TESForm();  // callee at 0x1e3350
    void ClearData();  // callee at 0x1e36b0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::uint8_t unk20[0x10];  // 20
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESFullName : public BaseFormComponent
{
public:
    virtual ~TESFullName() {}

    BSFixedString unk08;  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    std::uint8_t unk08[0x10];  // 08
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual ~MagicItem();  // callee at 0x1500c0
    void sub_1401019B0();  // callee at 0x151700

    Effect**       effectsData;      // 58
    std::uint32_t  effectsCapacity;  // 60
    std::uint32_t  unk64;            // 64
    std::uint32_t  effectsSize;      // 68
    std::uint32_t  unk6C;            // 6C
    std::int32_t   hostileCount;     // 70
    EffectSetting* avEffectSetting;  // 78
    std::int32_t   preloadCount;     // 80
    QueuedFile*    preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    std::uint8_t unk08[0x20];  // 08
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    std::uint8_t unk28[0x10];  // 28
};

class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    std::uint8_t unk08[0x8];  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // callee at 0x1f3720

    std::uint8_t unk08[0x8];  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    virtual ~BGSEquipType() = default;

    std::uint8_t unk08[0x8];  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    std::uint8_t unk08[0x8];  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // callee at 0x1db6d0

    std::uint8_t unk08[0x10];  // 08
};

class TESValueForm
{
public:
    virtual ~TESValueForm();  // callee at 0x1f34a0

    std::uint8_t unk08[0x8];  // 08
};

class IngredientItem : public MagicItem, public TESModelTextureSwap, public TESTexture, public TESWeightForm, public BGSEquipType, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds, public TESValueForm
{
public:
    virtual ~IngredientItem();

    std::uint8_t unk130[0x10];  // 130
};
static_assert(sizeof(IngredientItem) == 0x140, "the size its deleting destructor passes to the delete");
