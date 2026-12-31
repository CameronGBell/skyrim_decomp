// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; sibling sources momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed; merged units of this project).
// Code origin: reconstructed from the pinned image listing; the list bodies and UpdateShotsPerSecond are adapted as named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MiddleHighProcessData::UpdateShotsPerSecond, from the first sibling source; BSSimpleList::~BSSimpleList, GetItem, RemoveAll, RemoveHead, IsEmpty and Remove, through the merged headers leaves/SimpleListDeletingDtor.h and bscore/BSSimpleList_3033e0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:6668
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:81
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (BSSimpleList::GetItem; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp:557
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 (BSSimpleList::RemoveHead resembles it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e42980.cpp:702 (the member name bDoneClothesChange)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next, node: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::RemoveAll, BSSimpleList::RemoveHead, BSSimpleList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::GetItem: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSSimpleList::Remove: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList::DestroyCallback, a_item, a_destroy, a_context, previous, after: GUESS(low)
// ActorProcess, MiddleHighProcessData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// objects, genericLocations, acquireObject, savedAcquireObject, middleHigh, refListChairBed, occupiedFurniture, currentPackageSpell: CRASHLOGGER_PDB(59818@2026.10.24)
// bDoneClothesChange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateShotsPerSecond: GUESS(low); after the function of that name in the first sibling source, whose class is MiddleHighProcess
// shotDelay, a_startShooting: GUESS(low)
// InventoryEntryData, InventoryEntryData::object, TESObjectWEAP, RangedData, rangedData, rightHand, bothHands: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// weaponFlags, kAutomaticFlag, g_defaultShotRate207b160: GUESS(low); as in the merged skyrim/ai/ActorProcess_724450.h
// IsAutomatic, GetShotsPerSecond, shotsPerSecond, weapon: GUESS(low)
// ObjectstoAcquire: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hRef, pObject, bSteal, bKill: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_6f13b0.h
// StopCurrentIdle, ClearTarget, ClearFurniture, ClearMovementStopped_140651490: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESBoundObject, TESObjectREFR, TESIdleForm, MagicItem, sitSleepState, Actor::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; Actor has only the members used here
// SetCurrentActionComplete, SetTargetActivated, SetPackageDone, Function71a600, reference118, iAmount: GUESS(low); the names merged units give them
// ObjectRefHandle, ObjectRefHandle::handle: STANDIN GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged skyrim/ai/ActorProcess_720580.h uses the same name
// SIT_SLEEP_STATE, SIT_SLEEP_NORMAL: GUESS(low); as in the merged skyrim/ai/AIProcess_6f13b0.h
// ActorProcess::ResetPackageState726820, Function6fe8b0, Function6a6c90, GetOccupiedFurniture, GetUnk327, SetUnk327, a_actor, a_enable, a_done, a_complete, a_activated, a_quick, a_middleHigh, a_value, middleLow, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class MagicItem;
class TESBoundObject;
class TESIdleForm;
class TESObjectREFR;

// A list whose first element lies in the list itself.
template <class T>
class BSSimpleList
{
public:
    using DestroyCallback = void (*)(BSSimpleList*, void*);

    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // An empty list is a head without an item and without a next link.
    bool IsEmpty() const { return !next && !item; }

    // The first element.
    T GetItem() const { return item; }

    // Drops every element; the other nodes go to the callback, or are deleted when there is none.
    void RemoveAll(DestroyCallback a_destroy, void* a_context)  // out-of-line copy: 0x17f6b0
    {
        while (next) {
            BSSimpleList* const after = next->next;
            next->next = nullptr;
            if (a_destroy) {
                a_destroy(next, a_context);
            } else {
                delete next;
            }
            next = after;
        }
        item = T();
    }

    // Drops the first element; the second one takes its place.
    void RemoveHead(DestroyCallback a_destroy, void* a_context)
    {
        BSSimpleList* const node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (a_destroy) {
                a_destroy(node, a_context);
            } else {
                delete node;
            }
        } else {
            item = T();
        }
    }

    // Drops the first element that equals a_item.
    void Remove(const T& a_item, DestroyCallback a_destroy, void* a_context)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        while (node && node->item != a_item) {
            previous = node;
            node = node->next;
        }
        if (node) {
            if (node == this) {
                RemoveHead(a_destroy, a_context);
            } else {
                previous->next = node->next;
                node->next = nullptr;
                if (a_destroy) {
                    a_destroy(node, a_context);
                } else {
                    delete node;
                }
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<TESObjectREFR*>) == 0x10, "BSSimpleList size");

// A number that stands for a reference; zero stands for none.
struct ObjectRefHandle
{
    ObjectRefHandle() : handle(0) {}
    // Non-trivial in the game's handle class; releases no resource here.
    ~ObjectRefHandle() {}

    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

// Something that an actor wants to have.
struct ObjectstoAcquire
{
    ObjectRefHandle hRef;       // 00
    TESBoundObject* pObject;    // 08
    std::int32_t    iAmount;    // 10
    std::uint32_t   unk14[4];   // 14
    bool            bSteal;     // 24
    bool            bKill;      // 25
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

// Whether an actor sits or sleeps, or is on the way there.
enum SIT_SLEEP_STATE
{
    SIT_SLEEP_NORMAL = 0
};

class Actor
{
public:
    void Function6a6c90();  // callee at 0x6a6c90

    // How far the actor is with sitting or sleeping.
    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(sitSleepState); }

    std::uint64_t unk00[0x19];         // 00
    std::uint32_t unkC8 : 14;          // C8
    std::uint32_t sitSleepState : 4;
    std::uint32_t unkC8_18 : 14;
    std::uint32_t unkCC_0 : 2;         // CC
    std::uint32_t unkCC_2 : 1;
    std::uint32_t unkCC_3 : 29;
};
static_assert(sizeof(Actor) == 0xD0, "the part of Actor that is declared here");

extern float g_defaultShotRate207b160;  // data at 0x207b160

// What a ranged weapon adds to the weapon form.
struct RangedData
{
    std::uint32_t unk00;           // 00
    float         shotsPerSecond;  // 04
};

class TESObjectWEAP
{
public:
    static constexpr std::uint8_t kAutomaticFlag = 0x2;

    bool IsAutomatic() const { return (weaponFlags & kAutomaticFlag) != 0; }

    // The weapon's own rate of fire, or the default one when it has no ranged data.
    float GetShotsPerSecond() const { return rangedData ? rangedData->shotsPerSecond : g_defaultShotRate207b160; }

    std::uint64_t unk000[0x2D];  // 000
    RangedData*   rangedData;    // 168
    std::uint8_t  unk170[0x2E];  // 170
    std::uint8_t  weaponFlags;   // 19E
};
static_assert(offsetof(TESObjectWEAP, rangedData) == 0x168, "rangedData offset");
static_assert(offsetof(TESObjectWEAP, weaponFlags) == 0x19E, "weaponFlags offset");

struct InventoryEntryData
{
    TESObjectWEAP* object;  // 00
};

struct MiddleHighProcessData
{
    // Sets the time between two shots when an automatic weapon starts to shoot, and clears it in every other case.
    void UpdateShotsPerSecond(bool a_startShooting)  // out-of-line copy: 0x734340
    {
        if (!rightHand || !bothHands) {
            shotDelay = 0.0f;
        } else {
            const TESObjectWEAP* const weapon = rightHand->object;
            if (weapon->IsAutomatic() && a_startShooting) {
                shotDelay = 1.0f / weapon->GetShotsPerSecond();
            } else {
                shotDelay = 0.0f;
            }
        }
    }

    std::uint64_t                unk000[0x14];         // 000
    BSSimpleList<TESObjectREFR*> refListChairBed;      // 0A0
    std::uint64_t                unk0B0[0x2B];         // 0B0
    ObjectRefHandle              occupiedFurniture;    // 208
    std::uint32_t                unk20C;               // 20C
    TESIdleForm*                 unk210;               // 210
    std::uint64_t                unk218[5];            // 218
    MagicItem*                   currentPackageSpell;  // 240
    std::uint64_t                unk248[3];            // 248
    InventoryEntryData*          rightHand;            // 260
    InventoryEntryData*          bothHands;            // 268
    std::uint32_t                unk270[0xD];          // 270
    float                        shotDelay;            // 2A4
    std::uint32_t                unk2A8[0x18];         // 2A8
    std::uint16_t                unk308;               // 308
    std::uint8_t                 unk30A[9];            // 30A
    bool                         bDoneClothesChange;   // 313
    std::uint8_t                 unk314[0xA];          // 314
    bool                         unk31E;               // 31E
    bool                         unk31F;               // 31F
    std::uint8_t                 unk320[7];            // 320
    bool                         unk327;               // 327
};
static_assert(offsetof(MiddleHighProcessData, refListChairBed) == 0xA0, "refListChairBed offset");
static_assert(offsetof(MiddleHighProcessData, occupiedFurniture) == 0x208, "occupiedFurniture offset");
static_assert(offsetof(MiddleHighProcessData, currentPackageSpell) == 0x240, "currentPackageSpell offset");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "rightHand offset");
static_assert(offsetof(MiddleHighProcessData, shotDelay) == 0x2A4, "shotDelay offset");
static_assert(offsetof(MiddleHighProcessData, bDoneClothesChange) == 0x313, "bDoneClothesChange offset");
static_assert(offsetof(MiddleHighProcessData, unk327) == 0x327, "unk327 offset");

class ActorProcess
{
public:
    // Drops what the last package left behind: its idle, targets, objects to fetch and furniture.
    void ResetPackageState726820(Actor* a_actor);  // compared: 0x726820

    void StopCurrentIdle(Actor* a_actor, bool a_quick);        // callee at 0x6f0e30
    void SetCurrentActionComplete(bool a_complete);            // callee at 0x6e96b0
    void ClearTarget();                                        // callee at 0x6e97b0
    void ClearMovementStopped_140651490();                     // callee at 0x6f6dc0
    void Function71a600(MiddleHighProcessData* a_middleHigh);  // callee at 0x71a600
    void SetPackageDone(bool a_done);                          // callee at 0x6eb840
    void SetTargetActivated(bool a_activated);                 // callee at 0x6ea920
    void ClearFurniture(Actor* a_actor);                       // callee at 0x71fec0
    void Function6fe8b0(bool a_enable);                        // callee at 0x6fe8b0

    // The furniture in use, or the handle that stands for none.
    const ObjectRefHandle& GetOccupiedFurniture() const
    {
        return middleHigh ? middleHigh->occupiedFurniture : g_invalidHandle219e55c;
    }

    // Returns the middle-high unk327 flag, or false when middle-high process data is absent.
    bool GetUnk327() const { return middleHigh ? middleHigh->unk327 : false; }

    // Sets the middle-high unk327 flag when middle-high process data is present.
    void SetUnk327(bool a_value)
    {
        if (middleHigh) {
            middleHigh->unk327 = a_value;
        }
    }

    // Passes the start or the end of shooting on to the middle-high process data, when there is any.
    void UpdateShotsPerSecond(bool a_startShooting)  // out-of-line copy: 0x724430
    {
        if (middleHigh) {
            middleHigh->UpdateShotsPerSecond(a_startShooting);
        }
    }

    void*                           middleLow;           // 000
    MiddleHighProcessData*          middleHigh;          // 008
    std::uint64_t                   unk010[0xA];         // 010
    BSSimpleList<ObjectstoAcquire*> objects;             // 060
    BSSimpleList<TESObjectREFR*>    genericLocations;    // 070
    ObjectstoAcquire*               acquireObject;       // 080
    ObjectstoAcquire*               savedAcquireObject;  // 088
    std::uint64_t                   unk090[0x11];        // 090
    ObjectRefHandle                 reference118;        // 118
};
static_assert(offsetof(ActorProcess, objects) == 0x60, "objects offset");
static_assert(offsetof(ActorProcess, savedAcquireObject) == 0x88, "savedAcquireObject offset");
static_assert(offsetof(ActorProcess, reference118) == 0x118, "reference118 offset");
