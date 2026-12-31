// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:196 resembles BSTArray::BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// InventoryChanges, entryList, owner, totalWeight, armorWeight, changed, TESForm, formType, TESBoundObject, TESObjectREFR, Actor, TESNPC, defaultOutfit, sleepOutfit, BGSOutfit, outfitItems, TESLevItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLeveledList, entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, LEVELED_OBJECT, TESGlobal, CALCED_OBJECT, form, count, containerItem, CalculateCurrentFormList, a_level, a_count, a_calcedObjects, a_arg5, a_usePlayerLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, ContainerItemExtra, ContainerItemExtra::owner, conditional, healthMult, TESContainer, containerObjects, numContainerObjects, ContainerObject, obj, itemExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, actorData, deathItem, voiceType, BGSVoiceType, baseTemplateForm, FACTION_RANK, factions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, object, extraLists, countDelta, ExtraDataList, BSSimpleList, item, next, BSTArray, BSScrapArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArray::a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSScrapArrayAllocator, _allocator, _data, _capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetCalcLevel, TESObjectREFR::GetContainer, TESObjectREFR::GetBaseObject, a_adjustLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::angle, OBJ_REFR::location: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them as NiPoint3, held here as three floats each
// InventoryChanges::InitLeveledItems, InventoryChanges::unk19, unk1A, unk1B, unk1C, TESActorBaseData, TESActorBaseData::GetLevel, changeFlags, BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctor: EXE_RTTI; the vftable the inlined array constructor stores is the one the image's type information names BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
// OutfitItemCapture, OutfitItemCapture::outfit, OutfitItemCapture::self, OutfitItemCapture::level, ForEachOutfitItemGuess: GUESS(low); the names of reconstruction/skyrim_shared/inventory/InventoryChanges.h
// ExtraDataList::GetLeveledItemIndex, ContainerItemExtra::SetHealthMult, ContainerItemExtra::GetHealthMult, InventoryChanges::AddLeveledObjects, InventoryChanges::AddOutfitItems, InventoryChanges::GetOwnerNPC, ContainerOf: GUESS(low)
// TESObjectREFR::AsActor, BSSimpleList::IsEmptyNode, kActorFormType, kLeveledItemFormType, BSTArrayAllocatorFunctor::allocator, a_leveledIndex, a_extra, a_capture, a_functor, a_index, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_healthMult, a_objects: GUESS(low)
// TESForm::unk1B, TESForm::unk1C, TESBoundObject::unk20, TESLeveledList::unk14, TESActorBaseData::unk3C, TESNPC::unkA0, TESNPC::unk228, TESObjectREFR::unk20, Allocator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>

// A singly linked list whose head node is stored in place.
template <class T>
struct BSSimpleList
{
    bool IsEmptyNode() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor* a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    std::uint32_t size;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() :
        _allocator(nullptr),
        _data(nullptr),
        _capacity(0)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

// Forwards the growth step's calls to one allocator.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) :
        allocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override { return allocator->Allocate(a_count, a_itemSize); }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() override { allocator->Deallocate(); }

    A* allocator;  // 08
};

// The storage of an ordinary heap array.
class BSTArrayHeapAllocator
{
public:
    void Deallocate();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

// An engine array over one kind of storage.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    explicit BSTArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        InitialReserve(&functor, a_capacity, sizeof(T));
    }

    ~BSTArray()
    {
        if (this->_data) {
            this->Deallocate();
            size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->_data)[a_index]; }
};

// An array whose storage comes from the scratch heap.
template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSOutfit : public TESForm
{
public:
    BSTArray<TESForm*> outfitItems;  // 20
};
static_assert(offsetof(BGSOutfit, outfitItems) == 0x20, "BGSOutfit::outfitItems offset");

// The extra data a container record gives the items it adds.
class ContainerItemExtra
{
public:
    void SetHealthMult(float a_healthMult);  // callee at 0x156170

    float GetHealthMult() const { return healthMult; }

    TESForm*      owner;        // 00
    void*         conditional;  // 08
    float         healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One object a leveled list resolved to.
struct CALCED_OBJECT
{
    TESForm*           form;           // 00
    std::int16_t       count;          // 08
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

class LEVELED_OBJECT;
class TESGlobal;

// The part of a form that holds a leveled list.
class TESLeveledList : public BaseFormComponent
{
public:
    ~TESLeveledList() override;

    void CalculateCurrentFormList(std::uint16_t a_level, std::int16_t a_count, BSScrapArray<CALCED_OBJECT>& a_calcedObjects, std::uint32_t a_arg5, bool a_usePlayerLevel);  // callee at 0x1e90f0

    LEVELED_OBJECT* entries;       // 08
    std::int8_t     chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    std::uint32_t   unk14;         // 14
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class TESLevItem : public TESBoundObject, public TESLeveledList
{
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");

// One record of a base object's container.
struct ContainerObject
{
    std::int32_t        count;      // 00
    TESBoundObject*     obj;        // 08
    ContainerItemExtra* itemExtra;  // 10
};

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class BGSVoiceType;
struct FACTION_RANK;

// The settings every actor base has.
class TESActorBaseData : public BaseFormComponent
{
public:
    ~TESActorBaseData() override;

    std::uint16_t GetLevel() const;  // callee at 0x1dd3b0

    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    std::uint32_t          changeFlags;       // 38
    std::uint32_t          unk3C;             // 3C
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// Partial view: the bases after the container are unnamed.
class TESNPC : public TESBoundObject, public TESActorBaseData, public TESContainer
{
public:
    std::uint8_t unkA0[0x218 - 0xA0];   // A0
    BGSOutfit*   defaultOutfit;         // 218
    BGSOutfit*   sleepOutfit;           // 220
    std::uint8_t unk228[0x268 - 0x228];  // 228
};
static_assert(offsetof(TESNPC, defaultOutfit) == 0x218, "TESNPC::defaultOutfit offset");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

constexpr std::uint8_t kActorFormType = 0x3E;
constexpr std::uint8_t kLeveledItemFormType = 0x35;

class Actor;

// The base object and placement of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm  // partial view: the members after data are left out
{
public:
    std::uint16_t GetCalcLevel(bool a_adjustLevel) const;  // callee at 0x300b90
    TESContainer* GetContainer() const;                    // callee at 0x2e8660

    // This reference as an actor, or null when it is another kind of reference.
    Actor* AsActor();

    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

// The container of a reference's base object, or null without a reference.
inline TESContainer* ContainerOf(const TESObjectREFR* a_ref)
{
    if (a_ref) {
        return a_ref->GetContainer();
    }
    return nullptr;
}

class ExtraDataList
{
public:
    std::int32_t GetLeveledItemIndex();  // callee at 0x164e20
};

class InventoryEntryData
{
public:
    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};

class InventoryChanges;

// The capture block the outfit walk hands to every item.
struct OutfitItemCapture
{
    BGSOutfit*        outfit;  // 00
    InventoryChanges* self;    // 08
    std::uint16_t     level;   // 10
};
void ForEachOutfitItemGuess(BSTArray<TESForm*>* a_items, OutfitItemCapture& a_capture);  // callee at 0x23fa80

class InventoryChanges
{
public:
    void InitLeveledItems();  // compared: 0x23c380

    void AddLeveledObjects(BSScrapArray<CALCED_OBJECT>& a_objects, std::int32_t a_leveledIndex, ExtraDataList* a_extra);  // callee at 0x23c0b0

    // Adds the items of the capture's outfit, if it has one.
    static void AddOutfitItems(OutfitItemCapture& a_capture)
    {
        if (a_capture.outfit) {
            ForEachOutfitItemGuess(&a_capture.outfit->outfitItems, a_capture);
        }
    }

    // The base of the owner when it is an actor.
    TESNPC* GetOwnerNPC() const
    {
        TESObjectREFR* ref = owner;
        Actor* actor = ref ? ref->AsActor() : nullptr;
        return actor ? static_cast<TESNPC*>(ref->GetBaseObject()) : nullptr;
    }

    BSSimpleList<InventoryEntryData*>* entryList;    // 00
    TESObjectREFR*                     owner;        // 08
    float                              totalWeight;  // 10
    float                              armorWeight;  // 14
    bool                               changed;      // 18
    bool                               unk19;        // 19
    std::uint8_t                       unk1A;        // 1A
    std::uint8_t                       unk1B;        // 1B
    std::uint32_t                      unk1C;        // 1C
};
static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges size");
