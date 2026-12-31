// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; merged units and the Fallout 4 sibling names they carry).
// Code origin: original reconstruction from the pinned image listing; partial type declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140843de0.cpp:252 resembles BSTSmallArray::operator[] (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_o2.cpp:346 resembles Actor::GetProcessLevel (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:534 resembles Actor::ForEachMagicCaster (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Actor, TESObjectREFR, TESNPC, TESBoundObject, SpellItem, MagicItem, BGSDialogueBranch, MagicTarget, ActorValueOwner, ActorState, ActorValueStorage, LocalMap, Modifiers, AIProcess, ProcessLists, CombatController, MovementControllerNPC, BGSSaveLoadGame, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// SaveLoadMagicCasterVisitor, SaveGameMagicCasterVisitor: EXE_RTTI; stand-ins for the classes the run-time type information calls SaveLoadMagicCasterVisitor and SaveGameMagicCasterVisitor
// AIProcess::SaveGame, hourLastProcessed, dateLastProcessed: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::SaveGame, Actor::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x0E of forms
// ActorState::SaveGame, MovementControllerNPC::SaveGame, CombatController::SaveGame, ActorValueStorage::SaveGame: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); chosen here, and the sibling has the same names; these parts write themselves to the same buffer
// Modifiers::SaveGame: GUESS(low); named like the other parts
// SaveDataEndian, SaveForm, SavePowerCooldowns: CRASHLOGGER_PDB(59818@2026.10.24); that source has the first two in the base of the buffer class
// GetSystemTimeClock, GetKiller, addedSpells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// criticalStage, currentProcess, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction, movementController, combatController, emotionType, emotionValue, intimidateBribeDayStamp, selectedSpells, selectedPower, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, soundCallBackSet, boolBits, updateTargetTimer, race, equippedWeight, biped, OBJ_REFR, OBJ_REFR::objectReference, weight, processLevel, fileOffset, originalRace, faceNPC, height, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, parentCell, loadedData, refScale, modelState, preDestroyed, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, middleLow, middleHigh, high, cachedValues, numberItemsActivate, essentialDownTimer, deathTime, trackedDamage, lowProcessFlags, saveLoadChanges, BGSSaveLoadGame::flags, currentMinorVersion, actorValues, entries, baseValues, ActorValueStorage::modifiers, dialogueItemTarget, currentCombatTarget, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, vendorFaction, calculateVendorFactionTimer, magicCasters, armorRating, armorBaseFactorSum: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// permanent, temporary, damage: GUESS(low); the community header has one array of three here, numbered by kPermanent, kTemporary and kDamage
// extraData, extraPresence: GUESS(low); the first two members of the extra data list
// BSScrapArrayAllocator, BSTArrayBase, BSTSmallArray, data, capacity, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the community header has the same name as an alias
// allocator, local, heap: GUESS(low)
// SavedCombatObjectTable_699230, SavedCombatObjectEntry_699230, SavedCombatObjects_699230, freeCount, lastFree, sentinel, SavedCombatObjectTable_699230::entries, table, g_savedCombatObjects699230_tls_0x698, g_sentinel20b6e20_699230: GUESS(low); the table of the merged units unmapped/support/ObjectTable3cb520.h and skyrim/ai/combat/BGSLoadGameBuffer_855090.h
// SavedPathingObjects_699230, SavedObjectMap_699230, SavedPathingRequest_699230, SavedPathingSolution_699230, SavedPathingObject_699230, SavedObjectMap_699230::entries, requests, solutions, objects, g_savedPathingObjects699230_tls_0x690: GUESS(low); three lists of numbered counted objects, the second one holds what the merged units call a pathing solution
// HasFarGeometry: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_67d590.h
// RemoveFarSkinObject, GetProcessLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names only, through the merged unit skyrim_shared/actors/Actor_67d590.h
// SaveValue, ForEachMagicCaster, IsSet_699230, GetReference1F0, GetData, operator[], Visit, savedCasters, noting, SaveLoadMagicCasterVisitor::actor, SaveGameMagicCasterVisitor::buffer: GUESS(low); helpers and members named after their use
// ReferenceHandle_699230, ActorPointer_699230, ReferencePointer_699230: GUESS(low); shorthands for the handle types of the included headers
// referenceHandle, isFlag27B, kSavingBit, kCasterCount, kNoProcess: GUESS(low)
// HandleManager17ebe0, BSPointerHandle, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there; its form for actors has its own body at 0x18ff80
// g_processLists219e570_699230, g_saveLoadGame3223e18_699230: GUESS(low); globals named by address, as in the merged units
// Slot01 through Slot0D, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// savedForm, number, elementSize, unused, bits, bit, casterVisitor, casterIndex, proceed: GUESS(low); parameter and local names
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x0E of forms; through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class Actor;
class TESObjectCELL;
class TESRace;
class BGSSaveFormBuffer;

// Whether one bit of a flag word is set.
inline bool IsSet_699230(std::uint32_t bits, std::uint32_t bit)
{
    return ((bits >> bit) & 1) != 0;
}

class TESBoundObject : public TESForm
{
};

class MagicItem : public TESBoundObject
{
};

class SpellItem : public MagicItem
{
};

class BGSDialogueBranch : public TESForm
{
};

class TESNPC : public TESBoundObject
{
public:
    std::uint8_t  unk020[0x1C0];  // 020
    std::uint32_t fileOffset;     // 1E0
    std::uint32_t unk1E4;         // 1E4
    TESRace*      originalRace;   // 1E8
    TESNPC*       faceNPC;        // 1F0
    float         height;         // 1F8
    float         weight;         // 1FC
};
static_assert(offsetof(TESNPC, weight) == 0x1FC, "weight offset");

// The buffer that a changed form is written to.
class BGSSaveFormBuffer
{
public:
    void SaveForm(const TESForm* savedForm, std::uint32_t unused);                                               // callee at 0x639b00
    void SaveDataEndian(const void* data, std::uint32_t size, std::uint32_t elementSize, std::uint32_t unused);  // callee at 0x639f00

    // Writes one number.
    template <class T>
    void SaveValue(const T& number)
    {
        SaveDataEndian(&number, sizeof(T), sizeof(T), 0);
    }
};

// The base object and the place of a reference.
struct OBJ_REFR
{
    TESNPC* objectReference;  // 00; an actor's base object is always this kind
    float   angle[3];         // 08
    float   location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void SaveGame(BGSSaveFormBuffer* buffer) override;  // 0E, callee at 0x2e0b10

    std::uint64_t  unk030[2];      // 030
    OBJ_REFR       data;           // 040
    TESObjectCELL* parentCell;     // 060
    void*          loadedData;     // 068
    void*          extraData;      // 070
    void*          extraPresence;  // 078
    std::uint64_t  unk080;         // 080
    std::uint64_t  unk088;         // 088
    std::uint16_t  refScale;       // 090
    std::int8_t    modelState;     // 092
    bool           preDestroyed;   // 093
    std::uint32_t  unk094;         // 094
    std::uint64_t  unk098;         // 098
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

using ReferenceHandle_699230 = BSPointerHandle<TESObjectREFR>;
using ReferencePointer_699230 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
using ActorPointer_699230 = BSPointerHandleSmartPointer<HandleManager17ebe0<Actor>>;  // lookup at 0x18ff80

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    void SaveGame(BGSSaveFormBuffer* buffer);  // callee at 0x6e1550

    std::uint32_t actorState1;  // 08; movement, sleep, life and attack states, not taken apart here
    std::uint32_t actorState2;  // 0C; weapon and reaction states, not taken apart here
};
static_assert(sizeof(ActorState) == 0x10, "actor state size");

class AIProcess
{
public:
    void SaveGame(BGSSaveFormBuffer* buffer);  // callee at 0x6f72c0
    bool HasFarGeometry() const;               // callee at 0x701e40

    void*         middleLow;            // 000
    void*         middleHigh;           // 008
    void*         high;                 // 010
    std::uint64_t unk018[6];            // 018
    float         hourLastProcessed;    // 048
    float         dateLastProcessed;    // 04C
    void*         cachedValues;         // 050
    std::int32_t  numberItemsActivate;  // 058
    std::uint32_t unk05C;               // 05C
    std::uint64_t unk060[6];            // 060
    float         essentialDownTimer;   // 090
    float         deathTime;            // 094
    float         trackedDamage;        // 098
    std::uint32_t unk09C;               // 09C
    std::uint64_t unk0A0[18];           // 0A0
    std::uint32_t unk130;               // 130
    std::uint16_t unk134;               // 134
    std::uint8_t  lowProcessFlags;      // 136
    std::uint8_t  processLevel;         // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "process level offset");

class ProcessLists
{
public:
    float GetSystemTimeClock() const;  // callee at 0x780eb0
};

extern ProcessLists* g_processLists219e570_699230;  // data at 0x219e570

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSavingBit = 2;  // the bit number of the community flag kSaving

    std::uint8_t  unk000[0x330];        // 000
    void*         saveLoadChanges;      // 330
    std::uint64_t unk338;               // 338
    std::uint32_t flags;                // 340
    std::uint8_t  currentMinorVersion;  // 344
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "save manager flags offset");

extern BGSSaveLoadGame* g_saveLoadGame3223e18_699230;  // data at 0x3223e18

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void SaveGame(BGSSaveFormBuffer* buffer);  // 12
};

class CombatController
{
public:
    void SaveGame(BGSSaveFormBuffer* buffer);  // callee at 0x561c20
};

// The three amounts that change an actor value, in the order of the community modifier numbers.
class Modifiers
{
public:
    void SaveGame(BGSSaveFormBuffer* buffer);  // callee at 0x6e2a40

    float permanent;  // 00
    float temporary;  // 04
    float damage;     // 08
};
static_assert(sizeof(Modifiers) == 0xC, "modifiers size");

class ActorValueStorage
{
public:
    // The entries of the actor values that the text lists by number.
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    void SaveGame(BGSSaveFormBuffer* buffer);  // callee at 0x6e3b30

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "actor value storage size");

// An array that keeps one element inline before it moves to the heap.
template <class T>
class BSTSmallArray
{
public:
    T*       GetData() { return capacity < 0 ? local : heap; }
    T&       operator[](std::uint32_t index) { return GetData()[index]; }

    std::int32_t  capacity;  // 00; negative while the element is stored inline
    std::uint32_t unk04;     // 04
    union
    {
        T* heap;      // 08
        T  local[1];  // 08
    };
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "small array size");

// The storage of a scratch array.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

// The element count of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}
    ~BSScrapArray();  // callees at 0x6ba3b0, 0x6ba450 and 0x6ba500
};

struct SavedPathingRequest_699230;
struct SavedPathingSolution_699230;
struct SavedPathingObject_699230;

// guess: a list of counted objects by number, kept in a scratch array.
template <class T>
class SavedObjectMap_699230
{
public:
    BSScrapArray<T> entries;  // 00
};
static_assert(sizeof(SavedObjectMap_699230<SavedPathingRequest_699230>) == 0x20, "saved object map size");

class SavedPathingObjects_699230;

// The pathing objects of the save that this thread works on.
extern __declspec(thread) SavedPathingObjects_699230* g_savedPathingObjects699230_tls_0x690;

// guess: the pathing objects written so far, so that each one is written once; the running thread finds them while this lives.
class SavedPathingObjects_699230
{
public:
    SavedPathingObjects_699230() { g_savedPathingObjects699230_tls_0x690 = this; }
    ~SavedPathingObjects_699230() { g_savedPathingObjects699230_tls_0x690 = nullptr; }

    SavedObjectMap_699230<SavedPathingRequest_699230>  requests;   // 00
    SavedObjectMap_699230<SavedPathingSolution_699230> solutions;  // 20
    SavedObjectMap_699230<SavedPathingObject_699230>   objects;    // 40
};
static_assert(sizeof(SavedPathingObjects_699230) == 0x60, "saved pathing objects size");

struct SavedCombatObjectEntry_699230;

// The end mark of the chains.
extern std::uint8_t g_sentinel20b6e20_699230[4];  // data at 0x20b6e20

// A chained hash table without entries at first.
class SavedCombatObjectTable_699230
{
public:
    SavedCombatObjectTable_699230() : size(0), freeCount(0), lastFree(0), sentinel(g_sentinel20b6e20_699230), entries(nullptr) {}
    ~SavedCombatObjectTable_699230();  // callee at 0x6ba980

    std::uint32_t                  unk00;      // 00
    std::uint32_t                  size;       // 04
    std::uint32_t                  freeCount;  // 08
    std::uint32_t                  lastFree;   // 0C
    const void*                    sentinel;   // 10
    std::uint64_t                  unk18;      // 18
    SavedCombatObjectEntry_699230* entries;    // 20
};
static_assert(offsetof(SavedCombatObjectTable_699230, entries) == 0x20, "table entries offset");

class SavedCombatObjects_699230;

// The combat objects of the save that this thread works on.
extern __declspec(thread) SavedCombatObjects_699230* g_savedCombatObjects699230_tls_0x698;

// guess: the combat objects written so far by number; the running thread finds them while this lives.
class SavedCombatObjects_699230
{
public:
    SavedCombatObjects_699230() { g_savedCombatObjects699230_tls_0x698 = this; }
    ~SavedCombatObjects_699230() { g_savedCombatObjects699230_tls_0x698 = nullptr; }

    std::uint64_t                 unk00;  // 00
    SavedCombatObjectTable_699230 table;  // 08
};
static_assert(sizeof(SavedCombatObjects_699230) == 0x30, "saved combat objects size");

// Visits the magic casters of an actor by casting source.
class SaveLoadMagicCasterVisitor
{
public:
    explicit SaveLoadMagicCasterVisitor(Actor* actor) : actor(actor), savedCasters(0) {}
    virtual ~SaveLoadMagicCasterVisitor() {}  // 00
    virtual bool Visit(std::int32_t casterIndex) = 0;  // 01; false ends the visit

    Actor*       actor;         // 08
    std::uint8_t savedCasters;  // 10; one bit for each casting source
};

// Notes which casters exist while noting is on, and writes the noted ones when it is off.
class SaveGameMagicCasterVisitor : public SaveLoadMagicCasterVisitor
{
public:
    SaveGameMagicCasterVisitor(Actor* actor, BGSSaveFormBuffer* buffer) :
        SaveLoadMagicCasterVisitor(actor), buffer(buffer), noting(true)
    {
    }
    bool Visit(std::int32_t casterIndex) override;  // 01, at 0x6bbc70

    BGSSaveFormBuffer* buffer;  // 18
    bool               noting;  // 20
};
static_assert(sizeof(SaveGameMagicCasterVisitor) == 0x28, "caster visitor size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr std::int32_t kCasterCount = 4;
    static constexpr std::int32_t kNoProcess = -1;

    void SaveGame(BGSSaveFormBuffer* buffer) override;  // 0E, compared: 0x699230

    void RemoveFarSkinObject();                          // callee at 0x676030
    void SavePowerCooldowns(BGSSaveFormBuffer* buffer);  // callee at 0x6d5380

    std::int32_t GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : kNoProcess; }

    BSPointerHandle<Actor> GetKiller() const { return myKiller; }
    ReferenceHandle_699230 GetReference1F0() const { return referenceHandle; }

    // Passes each casting source to the visitor until it asks to stop.
    void ForEachMagicCaster(SaveLoadMagicCasterVisitor& casterVisitor)
    {
        bool proceed = true;
        for (std::int32_t casterIndex = 0; casterIndex < kCasterCount && proceed; ++casterIndex) {
            proceed = casterVisitor.Visit(casterIndex);
        }
    }

    std::uint64_t             unk0D0[3];                    // 0D0
    std::uint32_t             boolBits;                     // 0E8
    float                     updateTargetTimer;            // 0EC
    std::uint32_t             criticalStage;                // 0F0
    std::uint32_t             unk0F4;                       // 0F4
    AIProcess*                currentProcess;               // 0F8
    ReferenceHandle_699230    dialogueItemTarget;           // 100
    BSPointerHandle<Actor>    currentCombatTarget;          // 104
    BSPointerHandle<Actor>    myKiller;                     // 108
    float                     checkMyDeadBodyTimer;         // 10C
    float                     voiceTimer;                   // 110
    float                     underWaterTimer;              // 114
    std::int32_t              thiefCrimeStamp;              // 118
    std::int32_t              actionValue;                  // 11C
    float                     timerOnAction;                // 120
    std::uint32_t             unk124;                       // 124
    float                     editorLocCoord[3];            // 128
    float                     editorLocRot;                 // 134
    TESForm*                  editorLocForm;                // 138
    void*                     editorLocation;               // 140
    void*                     actorMover;                   // 148
    MovementControllerNPC*    movementController;           // 150
    std::uint64_t             unk158;                       // 158
    CombatController*         combatController;             // 160
    void*                     vendorFaction;                // 168
    float                     calculateVendorFactionTimer;  // 170
    std::uint32_t             emotionType;                  // 174
    std::uint32_t             emotionValue;                 // 178
    std::uint32_t             unk17C[2];                    // 17C
    std::uint32_t             intimidateBribeDayStamp;      // 184
    std::uint64_t             unk188;                       // 188
    BSTSmallArray<SpellItem*> addedSpells;                  // 190
    void*                     magicCasters[4];              // 1A8
    MagicItem*                selectedSpells[4];            // 1C8
    TESForm*                  selectedPower;                // 1E8
    ReferenceHandle_699230    referenceHandle;              // 1F0
    std::uint32_t             unk1F4;                       // 1F4
    TESRace*                  race;                         // 1F8
    float                     equippedWeight;               // 200
    std::uint32_t             boolFlags;                    // 204
    ActorValueStorage         avStorage;                    // 208
    BGSDialogueBranch*        exclusiveBranch;              // 228
    Modifiers                 healthModifiers;              // 230
    Modifiers                 magickaModifiers;             // 23C
    Modifiers                 staminaModifiers;             // 248
    Modifiers                 voicePointsModifiers;         // 254
    float                     lastUpdate;                   // 260
    std::uint32_t             lastSeenTime;                 // 264
    void*                     biped;                        // 268
    float                     armorRating;                  // 270
    float                     armorBaseFactorSum;           // 274
    std::int8_t               soundCallBackSet;             // 278
    std::uint8_t              unk279[2];                    // 279
    bool                      isFlag27B : 1;                // 27B, bit 0
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "actor bits offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "added spells offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "value storage offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "sound callback offset");
