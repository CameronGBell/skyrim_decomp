// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// IngredientItem, IngredientItem::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// IngredientItemPrimary14eaf0, IngredientItemName14eaf0, IngredientItemKeywords14eaf0, IngredientItemMagic14eaf0, IngredientItemModel14eaf0, IngredientItemIcon14eaf0, IngredientItemWeight14eaf0, IngredientItemEquip14eaf0, IngredientItemDestructible14eaf0, IngredientItemSounds14eaf0, IngredientItemValue14eaf0, unknown08, formType, unknown1B, unknown38, unknown48, unknown58, unknown98, unknownD0, unknownE0, unknownF0, unknown100, unknown110, unknown128, IngredientItemData14eaf0, data, ~IngredientItem, initializeEffects, value, flags, knownEffects: GUESS(low)
#pragma once

struct IngredientItemPrimary14eaf0
{
    virtual ~IngredientItemPrimary14eaf0();
    unsigned char unknown08[0x12];
    unsigned char formType;
    unsigned char unknown1B[0x15];
};

struct IngredientItemName14eaf0
{
    virtual ~IngredientItemName14eaf0();
    unsigned char unknown38[8];
};

struct IngredientItemKeywords14eaf0
{
    virtual ~IngredientItemKeywords14eaf0();
    unsigned char unknown48[16];
};

struct IngredientItemMagic14eaf0 : IngredientItemPrimary14eaf0, IngredientItemName14eaf0, IngredientItemKeywords14eaf0
{
    IngredientItemMagic14eaf0();
    virtual ~IngredientItemMagic14eaf0();
    unsigned char unknown58[0x38];
};

struct IngredientItemModel14eaf0
{
    IngredientItemModel14eaf0();
    virtual ~IngredientItemModel14eaf0();
    unsigned char unknown98[0x30];
};

struct IngredientItemIcon14eaf0
{
    IngredientItemIcon14eaf0();
    virtual ~IngredientItemIcon14eaf0();
    unsigned char unknownD0[8];
};

struct IngredientItemWeight14eaf0
{
    IngredientItemWeight14eaf0();
    virtual ~IngredientItemWeight14eaf0();
    unsigned char unknownE0[8];
};

struct IngredientItemEquip14eaf0
{
    IngredientItemEquip14eaf0();
    virtual ~IngredientItemEquip14eaf0();
    unsigned char unknownF0[8];
};

struct IngredientItemDestructible14eaf0
{
    IngredientItemDestructible14eaf0();
    virtual ~IngredientItemDestructible14eaf0();
    unsigned char unknown100[8];
};

struct IngredientItemSounds14eaf0
{
    IngredientItemSounds14eaf0();
    virtual ~IngredientItemSounds14eaf0();
    unsigned char unknown110[16];
};

struct IngredientItemValue14eaf0
{
    IngredientItemValue14eaf0();
    virtual ~IngredientItemValue14eaf0();
    unsigned char unknown128[8];
};

static_assert(sizeof(IngredientItemMagic14eaf0) == 0x90, "Magic item base size");

struct IngredientItemData14eaf0
{
// Start with an unset value and no ingredient flags.
    inline IngredientItemData14eaf0() : value(-1), flags(0) {}

    int value;
    unsigned flags;
};

class IngredientItem : public IngredientItemMagic14eaf0,
    public IngredientItemModel14eaf0,
    public IngredientItemIcon14eaf0,
    public IngredientItemWeight14eaf0,
    public IngredientItemEquip14eaf0,
    public IngredientItemDestructible14eaf0,
    public IngredientItemSounds14eaf0,
    public IngredientItemValue14eaf0
{
public:
    IngredientItem();
    ~IngredientItem() override;
    void initializeEffects();

    IngredientItemData14eaf0 data;
    unsigned knownEffects = 0;
};
static_assert(sizeof(IngredientItem) == 0x140, "Ingredient size");
