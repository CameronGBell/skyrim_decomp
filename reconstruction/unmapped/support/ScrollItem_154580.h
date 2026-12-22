// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScrollItem, ScrollItem::Create, FormType_1A: CRASHLOGGER_PDB(59818@2026.10.24)
// ScrollItemHeap, ScrollItemAllocator, ScrollItemHeapState, Initialize, Allocate, ScrollItem::operator new, ScrollItemForm, ScrollItemForm::~ScrollItemForm, dataForm, ScrollItemName, ScrollItemName::~ScrollItemName, dataName, ScrollItemKeywords, ScrollItemKeywords::~ScrollItemKeywords, dataKeywords, ScrollItemEquip, ScrollItemEquip::~ScrollItemEquip, dataEquip, ScrollItemMenu, ScrollItemMenu::~ScrollItemMenu, dataMenu, ScrollItemDescription, ScrollItemDescription::~ScrollItemDescription, dataDescription, ScrollItemModel, ScrollItemModel::~ScrollItemModel, dataModel, ScrollItemModel::ScrollItemModel, ScrollItemDamage, ScrollItemDamage::~ScrollItemDamage, dataDamage, ScrollItemDamage::ScrollItemDamage, ScrollItemSounds, ScrollItemSounds::~ScrollItemSounds, dataSounds, ScrollItemSounds::ScrollItemSounds, ScrollItemWeight, ScrollItemWeight::~ScrollItemWeight, dataWeight, ScrollItemWeight::ScrollItemWeight, ScrollItemValue, ScrollItemValue::~ScrollItemValue, dataValue, ScrollItemValue::ScrollItemValue, formTail, ScrollItemSpell, ScrollItemSpell::ScrollItemSpell, ScrollItemSpell::~ScrollItemSpell, Finish, ScrollItem::ScrollItem, ScrollItem::~ScrollItem: GUESS(low)
#pragma once

#include <cstddef>

struct ScrollItemHeap
{
    void Initialize(unsigned* state);
    void* Allocate(size_t size, unsigned alignment, bool aligned);
};

extern ScrollItemHeap ScrollItemAllocator;
extern unsigned ScrollItemHeapState;

struct ScrollItemForm
{
    virtual ~ScrollItemForm();
    unsigned char dataForm[0x12];
    unsigned char FormType_1A;
    unsigned char formTail[0x15];
};

struct ScrollItemName
{
    virtual ~ScrollItemName();
    unsigned char dataName[0x8];
};

struct ScrollItemKeywords
{
    virtual ~ScrollItemKeywords();
    unsigned char dataKeywords[0x48];
};

struct ScrollItemEquip
{
    virtual ~ScrollItemEquip();
    unsigned char dataEquip[0x8];
};

struct ScrollItemMenu
{
    virtual ~ScrollItemMenu();
    unsigned char dataMenu[0x8];
};

struct ScrollItemDescription
{
    virtual ~ScrollItemDescription();
    unsigned char dataDescription[0x30];
};

struct ScrollItemModel
{
    ScrollItemModel();
    virtual ~ScrollItemModel();
    unsigned char dataModel[0x30];
};

struct ScrollItemDamage
{
    ScrollItemDamage();
    virtual ~ScrollItemDamage();
    unsigned char dataDamage[0x8];
};

struct ScrollItemSounds
{
    ScrollItemSounds();
    virtual ~ScrollItemSounds();
    unsigned char dataSounds[0x10];
};

struct ScrollItemWeight
{
    ScrollItemWeight();
    virtual ~ScrollItemWeight();
    unsigned char dataWeight[0x8];
};

struct ScrollItemValue
{
    ScrollItemValue();
    virtual ~ScrollItemValue();
    unsigned char dataValue[0x8];
};

struct ScrollItemSpell : ScrollItemForm, ScrollItemName, ScrollItemKeywords, ScrollItemEquip, ScrollItemMenu, ScrollItemDescription
{
    ScrollItemSpell();
    ~ScrollItemSpell() override;
    void Finish();
};

static_assert(sizeof(ScrollItemSpell) == 0xe8, "spell base size");

class ScrollItem : public ScrollItemSpell,
                   public ScrollItemModel,
                   public ScrollItemDamage,
                   public ScrollItemSounds,
                   public ScrollItemWeight,
                   public ScrollItemValue
{
public:
    inline void* operator new(size_t size)
    {
        if (ScrollItemHeapState != 2) {
            ScrollItemAllocator.Initialize(&ScrollItemHeapState);
        }
        return ScrollItemAllocator.Allocate(size, 0, false);
    }

    inline ScrollItem()
    {
        FormType_1A = 23;
        Finish();
    }

    ~ScrollItem() override;
    ScrollItem* Create();
};

static_assert(sizeof(ScrollItem) == 0x168, "scroll allocation size");
