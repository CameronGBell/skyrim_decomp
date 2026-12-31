// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the image's run-time type information; merged units; sibling symbol map (tesv-2013-map) and the Fallout 4 program database (fo4-pdb), for names only; permitted sibling game code (fo4-private), for one name through a merged unit; sibling sources f3_decomp and f4_decomp, for three method names and for resemblances; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, TESForm, TESBoundObject, TESNPC, TESRace, MagicItem, SpellItem, BGSDialogueBranch, MagicTarget, ActorValueOwner, ActorState: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// LoadGameMagicCasterVisitor, SaveLoadMagicCasterVisitor: EXE_RTTI; as in the merged unit skyrim/magic/LoadGameMagicCasterVisitor_6bb7b0.h
// MemoryManager, MemoryManager::Allocate, ScrapHeap, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::kRefCountMask, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSScrapArrayAllocator, BSTSmallArray, BSTSmallArrayHeapAllocator, _size, _allocator, _data, _capacity, _local, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged units bscore/MemoryManager.h, skyrim_shared/refs/BSHandleRefObject.h and bscore/BSTArray_3c39c0.h
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, GetVersion, LoadDataEndian, buffer, bufferPosition, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, version, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged unit skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSTArrayBase::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); as in the merged unit bscore/BSTArray_3c39c0.h
// BSTArrayBase::SetAllocSize: SYMBOLS(tesv-2013-map); as in the merged unit bscore/BSTArray_3c39c0.h
// BSTArrayAllocatorFunctor: EXE_RTTI
// MemoryManager::SetUpOnce, g_memoryManager, g_memoryManagerState, BGSLoadGameBuffer::LoadValue, BSTArrayBase::kNotFound, BSTArrayAllocatorFunctor::_owner, BSTSmallArrayHeapAllocator::_heap, BSTSmallArrayHeapAllocator::QBuffer, refCount, unkFlags: GUESS(low)
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BSTEventSink, IPostAnimationChannelUpdateFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor::LoadGame, Actor::GetActorBase, TESForm::LoadGame, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESBoundObject::BOUND_DATA, TESBoundObject::boundData, BOUND_DATA::boundMin, BOUND_DATA::boundMax, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::LoadGame, TESForm::LookupByID, TESObjectREFR::GetCurrentScene, TESObjectREFR::GetBiped1, TESObjectREFR::IsDead, Actor::CreateMovementController, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueStorage::baseValues, ActorValueStorage::modifiers, BSSpinLock, BSSpinLock::_owningThread, BSSpinLock::_lockCount, AITimer, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction, calculateVendorFactionTimer, emotionType, emotionValue, intimidateBribeDayStamp, addedSpells, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are those of the pinned image
// actorState1, actorState2, FLY_STATE, FLY_STATE::kNone, FLY_STATE::kPerching, ActorState::GetFlyState, ActorState::IsFlying, TESNPC::weight, TESNPC::race, RACE_DATA, RACE_DATA::flags, TESRace::data, PROCESS_TYPE, PROCESS_TYPE::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit ranges of actorState1 are from the same header
// ActorHandle, ObjectRefHandle, BSPointerHandle, BSTSmartPointer, BSIntrusiveRefCounted, MovementControllerNPC, BipedAnim, ActorMagicCaster, ActorMover, BGSScene, BGSLocation, TESPackage, TESFaction, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Actor::SetProcessLevel, Actor::UpdateCachedValueData_1405ED420, AIProcess::LoadGame, ActorState::sub_14063C5F0, NiNPShortPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController, CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::behaviorController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::previousTargetHandle, CombatController::startedCombat, CombatController::combatStyle, CombatController::stoppedCombat, CombatController::ignoringCombat, CombatController::inactive, CombatController::aimControllers, CombatController::aimControllerLock, CombatController::currentAimController, CombatController::previousAimController, CombatController::areas, CombatController::currentArea, CombatController::targetSelectors, CombatController::currentTargetSelector, CombatController::previousTargetSelector, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget, LocalMap, LocalMap::actorValues, LocalMap::entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets are those of the pinned image
// CombatController::unk34, CombatController::unk4C: GUESS(low)
// Actor::LoadGame: the CrashLogger PDB gives this address the name of a script function template, which does not fit a virtual function of Actor
// CombatController::LoadGame, MovementControllerNPC::LoadGame, MovementControllerNPC::SetFlying: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorValueStorage, Modifiers, Modifiers::LoadGame, Modifiers::fModifiers, BipedAnim::RemoveAllParts, ProcessLists, ProcessLists::GetSystemTimeClock: as in the merged units skyrim_shared/actors/Modifiers_6e2ac0.h, unmapped/support/BipedAnim_217e30.h and skyrim/ai/ProcessLists.h, labelled there
// ActorValueStorage::LoadGame, Actor::Function6d5480, Actor::VisitMagicCasters, ActorState::LoadGame, ActorState::RestoreLifeState, AddedSpellArray::ReserveMore, AddedSpellArray::Add, AddedSpellArray::QAllocSize, CreateRefHandle, TESRace::CanFly, TestBit, MakeHandle, LoadForm: GUESS(low)
// SavedArrayElement6ba3b0, SavedArrayElement6ba450, SavedArrayElement6ba500, SavedObjectList, SavedObjectList::entries, SavedObjects699900, SavedCombatObjectEntry, SavedCombatObjectTable, SavedCombatObjects699900, AddedSpellArray, CombatArrayStorage, first, second, third: STANDIN GUESS(low); what the entries hold is not identified
// g_savedObjects_tls_0x690, g_savedCombatObjects_tls_0x698, g_sentinel20b6e20, g_processLists219e570, g_invalidHandle219e55c: GUESS(low); named by place, as merged units name them
// kFliesBit, kHasSceneExtraBit, kCasterCount, kFlyStateShift, kFlyStateMask, kLifeStateMask, kUnderWaterTimerVersion, kExclusiveBranchVersion, kFlagged27BVersion, isFlagged27B, refCounted, unk*, Unk_*, a_*: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp:640 resembles LoadForm (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258 resembles CombatController::operator new (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_b_f4.cpp:283 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f4.cpp:527 resembles BSTSmallArray::operator[] (found by the origin check after drafting; not opened while drafting, nothing adapted; CC0-1.0)
#pragma once

extern "C" long _InterlockedDecrement(long* a_addend);  // intrinsic: atomic reference count decrement

class ScrapHeap;
class TESForm;
class Actor;
class TESObjectREFR;
class TESRace;
class TESFaction;
class TESPackage;
class BGSLocation;
class BGSScene;
class ActorMover;
class ActorMagicCaster;

// Tells whether a bit of a flag word is set.
inline bool TestBit(unsigned int a_flags, unsigned int a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Hands out the memory of the game.
class MemoryManager
{
public:
    // Hands out the process allocator and runs its setup first while the state word is not yet 2.
    static MemoryManager& Instance();

    void  SetUpOnce(unsigned int* a_state);
    void* Allocate(size_t a_size, int a_alignment, bool a_alignmentRequired);
};

// The manager object and the word that tracks its one-time setup are separate globals.
extern MemoryManager g_memoryManager;
extern unsigned int  g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// The element count of an engine array and the steps of its growth that do not depend on the storage.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(unsigned int a_num, unsigned int a_elemSize) = 0;  // 00
        virtual bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
            unsigned int a_backCopyCount, unsigned int a_elemSize) = 0;          // 01
        virtual void Deallocate() = 0;                                           // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    static constexpr unsigned int kNotFound = 0xFFFFFFFF;  // no index

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool         SetAllocSize(const IAllocatorFunctor& a_functor, unsigned int a_allocSize, unsigned int a_newSize, unsigned int a_itemSize);  // callee at 0xce0c10
    unsigned int AddUninitialized(const IAllocatorFunctor& a_functor, unsigned int a_allocSize, unsigned int a_itemSize);                      // callee at 0xce0a20

    unsigned int _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    ScrapHeap*   _allocator;  // 00
    void*        _data;       // 08
    unsigned int _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards the growth steps to one array's storage.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : _owner(a_owner) {}

    bool Allocate(unsigned int a_num, unsigned int a_elemSize) override;
    bool Reallocate(unsigned int a_minNewSizeInItems, unsigned int a_frontCopyCount, unsigned int a_shiftCount,
        unsigned int a_backCopyCount, unsigned int a_elemSize) override;
    void Deallocate() override;

    Allocator* _owner;  // 08
};

// An engine array.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}
    ~BSTArray();
};

// The storage of a small array: room inside the object, or a heap block once the elements no longer fit.
template <unsigned int Bytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The top bit says that the elements are kept inside the object.
    BSTSmallArrayHeapAllocator() : _capacity(static_cast<int>(0x80000000)) {}

    // The elements, wherever they are kept.
    void* QBuffer() { return _capacity < 0 ? _local : _heap; }

    int _capacity;  // 00; negative while the elements are kept inside
    union
    {
        void*         _heap;          // 08
        unsigned char _local[Bytes];  // 08
    };
};

// An array that keeps its first Count elements inside itself.
template <class T, unsigned int Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    BSTSmallArray() = default;
    ~BSTSmallArray();

    T& operator[](unsigned int a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }
};

// The counted base of objects that handles name. The low bits of the count are the references.
class BSHandleRefObject
{
public:
    static constexpr unsigned int kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    long         refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// A piece of a save file that is being read.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();                 // callee at 0x637820
    virtual ~BGSLoadGameBuffer();        // 00, callee at 0x637850
    virtual unsigned char GetVersion();  // 01

    void LoadDataEndian(void* a_data, unsigned int a_size, unsigned int a_swapSize);  // callee at 0x637e70
    bool ReadFormID(unsigned int& a_formID);                                          // callee at 0x637ab0

    // Reads one plain value written in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }

    void*              buffer;          // 08
    unsigned long long unk10;           // 10
    unsigned int       unk18;           // 18
    unsigned int       unk1C;           // 1C
    unsigned int       unk20;           // 20
    unsigned int       bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

// Which form a piece of a save file belongs to.
class BGSLoadFormData
{
public:
    BGSLoadFormData();  // callee at 0x637370

    unsigned int   formID;            // 00
    unsigned int   size;              // 04
    unsigned int   uncompressedSize;  // 08
    TESForm*       form;              // 10
    unsigned int   changeFlags;       // 18
    unsigned int   oldChangeFlags;    // 1C
    unsigned short unkFlags;          // 20
    unsigned char  unk22;             // 22
    unsigned char  version;           // 23
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// The part of a save that belongs to one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    unsigned char GetVersion() override;  // 01
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// The count of the holders of a shared object.
class BSIntrusiveRefCounted
{
public:
    unsigned int DecRef()
    {
        // the count is shared across threads
        return static_cast<unsigned int>(_InterlockedDecrement(&refCount));
    }

    long         refCount;  // 00
    unsigned int unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Gives the reference back; the last holder deletes the object.
    BSTSmartPointer& operator=(decltype(nullptr))
    {
        T* const held = object;
        object = nullptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
        return *this;
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }
    T* get() const { return object; }

    T* object;  // 00
};

// Names a reference without keeping it alive.
template <class T>
class BSPointerHandle
{
public:
    unsigned int handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

extern const unsigned int g_invalidHandle219e55c;  // data at 0x219e55c

// The parts of an actor's body and what is attached to them.
class BipedAnim
{
public:
    void RemoveAllParts();  // callee at 0x217e30
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    static TESForm* LookupByID(unsigned int a_formID);  // callee at 0x1e5860

    void*          sourceFiles;      // 08
    unsigned int   formFlags;        // 10
    unsigned int   formID;           // 14
    unsigned short inGameFormFlags;  // 18
    unsigned char  formType;         // 1A
    unsigned char  unk1B;            // 1B
    unsigned int   unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Reads a form ID from the save and finds the form of the wanted kind; null when there is none.
template <class T>
T* LoadForm(BGSLoadFormBuffer* a_buf)
{
    unsigned int formID = 0;
    a_buf->ReadFormID(formID);
    return dynamic_cast<T*>(TESForm::LookupByID(formID));
}

struct NiNPShortPoint3
{
    short x;  // 00
    short y;  // 02
    short z;  // 04
};
static_assert(sizeof(NiNPShortPoint3) == 0x6, "NiNPShortPoint3 size");

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 00
        NiNPShortPoint3 boundMax;  // 06
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA   boundData;  // 20
    unsigned int unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class MagicItem : public TESBoundObject
{
};

class SpellItem : public MagicItem
{
};

class BGSDialogueBranch : public TESForm
{
};

struct RACE_DATA
{
    static constexpr unsigned int kFliesBit = 7;

    unsigned long long unk00[4];  // 00
    unsigned int       flags;     // 20
};

class TESRace : public TESForm
{
public:
    bool CanFly() const { return TestBit(data.flags, RACE_DATA::kFliesBit); }

    unsigned long long unk20[25];  // 20
    RACE_DATA          data;       // E8
};

class TESNPC : public TESBoundObject
{
public:
    unsigned long long unk030[37];  // 030
    TESRace*           race;        // 158
    unsigned long long unk160[19];  // 160
    unsigned int       unk1F8;      // 1F8
    float              weight;      // 1FC
};

// The clocks and lists of the actors the game runs.
class ProcessLists
{
public:
    float GetSystemTimeClock();  // callee at 0x780eb0
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

enum class PROCESS_TYPE : int
{
    kNone = -1
};

// What an actor does while the game runs it.
class AIProcess
{
public:
    void LoadGame(Actor* a_actor, BGSLoadFormBuffer* a_buf);  // callee at 0x6f9370
};

// Moves an actor along paths.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void SetFlying(bool a_flying);  // 11
    virtual void Unk_12();  // 12
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 13

    unsigned int DecRef() { return refCounted.DecRef(); }

    BSIntrusiveRefCounted refCounted;  // 08
};

struct AITimer
{
    float aiTimer;  // 00
    float timer;    // 04
};
static_assert(sizeof(AITimer) == 0x8, "AITimer size");

struct BSSpinLock
{
    unsigned int _owningThread;  // 00
    unsigned int _lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

struct CombatArrayStorage
{
    void*        _data;      // 00
    unsigned int _capacity;  // 08
    unsigned int unk0C;      // 0C
    unsigned int _size;      // 10
    unsigned int unk14;      // 14
};
static_assert(sizeof(CombatArrayStorage) == 0x18, "CombatArrayStorage size");

// Runs the fights of an actor.
class CombatController
{
public:
    // Gives null when there is no memory.
    static void* operator new(size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    CombatController(Actor* a_attacker, Actor* a_target);  // callee at 0x55fee0

    void LoadGame(BGSLoadFormBuffer* a_buf);  // callee at 0x561fd0

    void*              combatGroup;             // 00
    void*              state;                   // 08
    void*              inventory;               // 10
    void*              blackboard;              // 18
    void*              behaviorController;      // 20
    ActorHandle        attackerHandle;          // 28
    ActorHandle        targetHandle;            // 2C
    ActorHandle        previousTargetHandle;    // 30
    unsigned char      unk34;                   // 34
    bool               startedCombat;           // 35
    unsigned char      unk36;                   // 36
    unsigned char      unk37;                   // 37
    void*              combatStyle;             // 38
    bool               stoppedCombat;           // 40
    bool               unk41;                   // 41
    bool               ignoringCombat;          // 42
    bool               inactive;                // 43
    AITimer            unk44;                   // 44
    float              unk4C;                   // 4C
    CombatArrayStorage aimControllers;          // 50
    BSSpinLock         aimControllerLock;       // 68
    void*              currentAimController;    // 70
    void*              previousAimController;   // 78
    CombatArrayStorage areas;                   // 80
    void*              currentArea;             // 98
    CombatArrayStorage targetSelectors;         // A0
    void*              currentTargetSelector;   // B8
    void*              previousTargetSelector;  // C0
    unsigned int       handleCount;             // C8
    int                unkCC;                   // CC
    Actor*             cachedAttacker;          // D0
    Actor*             cachedTarget;            // D8
};
static_assert(sizeof(CombatController) == 0xE0, "CombatController size");

// The changes to one actor value.
struct Modifiers
{
    void LoadGame(BGSLoadFormBuffer* a_buf);  // callee at 0x6e2ac0

    float fModifiers[3];  // 00
};
static_assert(sizeof(Modifiers) == 0xC, "Modifiers size");

template <class T>
struct LocalMap
{
    const char* actorValues;  // 00
    T*          entries;      // 08
};
static_assert(sizeof(LocalMap<float>) == 0x10, "LocalMap<float> size");

// The actor values that differ from those of the actor's base.
struct ActorValueStorage
{
    void LoadGame(BGSLoadFormBuffer* a_buf);  // callee at 0x6e3d00

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// The spells an actor got besides those of its base; one fits inside the array.
class AddedSpellArray : public BSTSmallArray<SpellItem*, 1>
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(SpellItem*)>>;

    // How many elements fit.
    unsigned int QAllocSize() const { return _capacity & 0x7FFFFFFF; }

    // Makes room for a number of elements more.
    void ReserveMore(unsigned int a_count)
    {
        const unsigned int wanted = _size + a_count;
        if (wanted > QAllocSize()) {
            BSTArrayBase* const base = this;
            base->SetAllocSize(Functor(this), QAllocSize(), wanted, sizeof(SpellItem*));
        }
    }

    // Appends a spell, unless there is no memory.
    void Add(SpellItem* a_spell)
    {
        BSTArrayBase* const base = this;
        const unsigned int index = base->AddUninitialized(Functor(this), QAllocSize(), sizeof(SpellItem*));
        if (index != kNotFound) {
            (*this)[index] = a_spell;
        }
    }
};
static_assert(sizeof(AddedSpellArray) == 0x18, "AddedSpellArray size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1

    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, callee at 0x2e0c70

    unsigned int QRefCount() const { return refCount & kRefCountMask; }

    unsigned long long unk30[2];  // 30
    OBJ_REFR           data;      // 40
    unsigned long long unk60[8];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

void CreateRefHandle(ActorHandle& a_out, Actor* a_ref);              // callee at 0x17e4b0
void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// The handle of a reference; the empty one when nobody holds the reference any more.
template <class T>
BSPointerHandle<T> MakeHandle(T* a_ref)
{
    if (a_ref && a_ref->QRefCount() == 0) {
        return BSPointerHandle<T>{ g_invalidHandle219e55c };
    }
    BSPointerHandle<T> created;
    CreateRefHandle(created, a_ref);
    return created;
}

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*          postUpdateDispelList;  // 08
    unsigned char  flags;                 // 10
    unsigned char  unk11;                 // 11
    unsigned short unk12;                 // 12
    unsigned int   unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class FLY_STATE : unsigned int
{
    kNone = 0,
    kPerching = 5
};

class ActorState
{
public:
    static constexpr unsigned int kFlyStateShift = 18;
    static constexpr unsigned int kFlyStateMask = 0x7u << kFlyStateShift;
    static constexpr unsigned int kLifeStateMask = 0xFu << 21;

    virtual ~ActorState();  // 00

    void sub_14063C5F0(BGSLoadGameBuffer* a_buffer);  // callee at 0x6e17f0

    // Reads the state words of the save into this object.
    void LoadGame(BGSLoadFormBuffer* a_buf) { sub_14063C5F0(a_buf); }

    // Takes the life state out of another state word and leaves the rest as it is.
    void RestoreLifeState(unsigned int a_savedState)
    {
        actorState1 &= ~kLifeStateMask;
        actorState1 |= a_savedState & kLifeStateMask;
    }

    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>((actorState1 & kFlyStateMask) >> kFlyStateShift); }

    // Whether the actor is in the air by its own wings.
    bool IsFlying() const { return GetFlyState() != FLY_STATE::kNone && GetFlyState() != FLY_STATE::kPerching; }

    unsigned int actorState1;  // 08; bits 14 to 17 sitting or sleeping, 18 to 20 flight, 21 to 24 life, 25 to 27 knocked down, 28 to 31 melee attack
    unsigned int actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

// Hears about the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Walks the magic casters of an actor while a save game is written or read.
class SaveLoadMagicCasterVisitor
{
public:
    explicit SaveLoadMagicCasterVisitor(Actor* a_actor) : actor(a_actor) {}
    virtual ~SaveLoadMagicCasterVisitor() {}  // 00

    // Handles the caster of one casting source; false ends the walk.
    virtual bool Visit(int a_source) = 0;  // 01

    Actor*        actor;        // 08
    unsigned char casterFlags;  // 10; one bit for each casting source
};

// Reads the saved state of each flagged caster back.
class LoadGameMagicCasterVisitor : public SaveLoadMagicCasterVisitor
{
public:
    LoadGameMagicCasterVisitor(Actor* a_actor, unsigned char a_casterFlags, BGSLoadFormBuffer* a_buf) :
        SaveLoadMagicCasterVisitor(a_actor), buffer(a_buf)
    {
        casterFlags = a_casterFlags;
    }

    bool Visit(int a_source) override;  // 01, callee at 0x6bb7b0

    BGSLoadFormBuffer* buffer;  // 18
};
static_assert(sizeof(LoadGameMagicCasterVisitor) == 0x20, "LoadGameMagicCasterVisitor size");

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    static constexpr unsigned int kHasSceneExtraBit = 3;

    // The first save versions that hold these members.
    static constexpr unsigned char kUnderWaterTimerVersion = 0x28;
    static constexpr unsigned char kExclusiveBranchVersion = 0x2B;
    static constexpr unsigned char kFlagged27BVersion = 0x2D;

    static constexpr int  kCasterCount = 4;

    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Unk_A9();  // A9
    virtual void Unk_AA();  // AA
    virtual void Unk_AB();  // AB
    virtual void Unk_AC();  // AC
    virtual void Unk_AD();  // AD
    virtual void Unk_AE();  // AE
    virtual void Unk_AF();  // AF
    virtual void Unk_B0();  // B0
    virtual void Unk_B1();  // B1
    virtual void Unk_B2();  // B2
    virtual void Unk_B3();  // B3
    virtual void Unk_B4();  // B4
    virtual void Unk_B5();  // B5
    virtual void Unk_B6();  // B6
    virtual void Unk_B7();  // B7
    virtual void Unk_B8();  // B8
    virtual void Unk_B9();  // B9
    virtual void Unk_BA();  // BA
    virtual void Unk_BB();  // BB
    virtual void Unk_BC();  // BC
    virtual void Unk_BD();  // BD
    virtual void Unk_BE();  // BE
    virtual void Unk_BF();  // BF
    virtual void Unk_C0();  // C0
    virtual void Unk_C1();  // C1
    virtual void Unk_C2();  // C2
    virtual void Unk_C3();  // C3
    virtual void Unk_C4();  // C4
    virtual void Unk_C5();  // C5
    virtual void Unk_C6();  // C6
    virtual void Unk_C7();  // C7
    virtual void Unk_C8();  // C8
    virtual void Unk_C9();  // C9
    virtual void Unk_CA();  // CA
    virtual void Unk_CB();  // CB
    virtual void Unk_CC();  // CC
    virtual void Unk_CD();  // CD
    virtual void Unk_CE();  // CE
    virtual void Unk_CF();  // CF
    virtual void Unk_D0();  // D0
    virtual void Unk_D1();  // D1
    virtual void Unk_D2();  // D2
    virtual void Unk_D3();  // D3
    virtual void Unk_D4();  // D4
    virtual void Unk_D5();  // D5
    virtual void Unk_D6();  // D6
    virtual void Unk_D7();  // D7
    virtual void Unk_D8();  // D8
    virtual void Unk_D9();  // D9
    virtual void Unk_DA();  // DA
    virtual void Unk_DB();  // DB
    virtual void Unk_DC();  // DC
    virtual void Unk_DD();  // DD
    virtual void Unk_DE();  // DE
    virtual void Unk_DF();  // DF
    virtual void Unk_E0();  // E0
    virtual void Unk_E1();  // E1
    virtual void Unk_E2();  // E2
    virtual void Unk_E3();  // E3
    virtual void Unk_E4();  // E4
    virtual void Unk_E5();  // E5
    virtual void Unk_E6();  // E6
    virtual void Unk_E7();  // E7
    virtual void Unk_E8();  // E8
    virtual void Unk_E9();  // E9
    virtual void Unk_EA();  // EA
    virtual void Unk_EB();  // EB
    virtual void Unk_EC();  // EC
    virtual void Unk_ED();  // ED
    virtual void Unk_EE();  // EE
    virtual void Unk_EF();  // EF
    virtual void Unk_F0();  // F0
    virtual void Unk_F1();  // F1
    virtual void Unk_F2();  // F2
    virtual void Unk_F3();  // F3
    virtual void Unk_F4();  // F4
    virtual void Unk_F5();  // F5
    virtual void Unk_F6();  // F6
    virtual void Unk_F7();  // F7
    virtual void Unk_F8();  // F8
    virtual void Unk_F9();  // F9
    virtual void Unk_FA();  // FA
    virtual void Unk_FB();  // FB
    virtual void Unk_FC();  // FC
    virtual void Unk_FD();  // FD
    virtual void Unk_FE();  // FE
    virtual void Unk_FF();  // FF
    virtual void Unk_100();  // 100
    virtual void Unk_101();  // 101
    virtual void Unk_102();  // 102
    virtual void Unk_103();  // 103
    virtual void Unk_104();  // 104
    virtual void Unk_105();  // 105
    virtual void Unk_106();  // 106
    virtual void Unk_107();  // 107
    virtual void Unk_108();  // 108
    virtual void CreateMovementController();  // 109

    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, compared: 0x699900

    bool SetProcessLevel(PROCESS_TYPE a_level);     // callee at 0x688ba0
    void UpdateCachedValueData_1405ED420();         // callee at 0x692580
    void Function6d5480(BGSLoadGameBuffer* a_buf);  // callee at 0x6d5480

    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(data.objectReference); }

    // Shows each casting source to a visitor until that asks to stop.
    template <class Visitor>
    void VisitMagicCasters(Visitor& a_visitor)
    {
        bool goOn = true;
        for (int source = 0; source < kCasterCount && goOn; ++source) {
            goOn = a_visitor.Visit(source);
        }
    }

    unsigned int                           boolBits;                     // 0E8
    float                                  updateTargetTimer;            // 0EC
    unsigned int                           criticalStage;                // 0F0
    unsigned int                           unk0F4;                       // 0F4
    AIProcess*                             currentProcess;               // 0F8
    ObjectRefHandle                        dialogueItemTarget;           // 100
    ActorHandle                            currentCombatTarget;          // 104
    ActorHandle                            myKiller;                     // 108
    float                                  checkMyDeadBodyTimer;         // 10C
    float                                  voiceTimer;                   // 110
    float                                  underWaterTimer;              // 114
    int                                    thiefCrimeStamp;              // 118
    int                                    actionValue;                  // 11C
    float                                  timerOnAction;                // 120
    unsigned int                           unk124;                       // 124
    NiPoint3                               editorLocCoord;               // 128
    float                                  editorLocRot;                 // 134
    TESForm*                               editorLocForm;                // 138
    BGSLocation*                           editorLocation;               // 140
    ActorMover*                            actorMover;                   // 148
    BSTSmartPointer<MovementControllerNPC> movementController;           // 150
    TESPackage*                            unk158;                       // 158
    CombatController*                      combatController;             // 160
    TESFaction*                            vendorFaction;                // 168
    unsigned int                           calculateVendorFactionTimer;  // 170
    unsigned int                           emotionType;                  // 174
    unsigned int                           emotionValue;                 // 178
    unsigned int                           unk17C;                       // 17C
    unsigned int                           unk180;                       // 180
    unsigned int                           intimidateBribeDayStamp;      // 184
    unsigned long long                     unk188;                       // 188
    AddedSpellArray                        addedSpells;                  // 190
    ActorMagicCaster*                      magicCasters[4];              // 1A8
    MagicItem*                             selectedSpells[4];            // 1C8
    TESForm*                               selectedPower;                // 1E8
    ObjectRefHandle                        unk1F0;                       // 1F0
    unsigned int                           unk1F4;                       // 1F4
    TESRace*                               race;                         // 1F8
    float                                  equippedWeight;               // 200
    unsigned int                           boolFlags;                    // 204
    ActorValueStorage                      avStorage;                    // 208
    BGSDialogueBranch*                     exclusiveBranch;              // 228
    Modifiers                              healthModifiers;              // 230
    Modifiers                              magickaModifiers;             // 23C
    Modifiers                              staminaModifiers;             // 248
    Modifiers                              voicePointsModifiers;         // 254
    float                                  lastUpdate;                   // 260
    unsigned int                           lastSeenTime;                 // 264
    BSTSmartPointer<BipedAnim>             biped;                        // 268
    float                                  armorRating;                  // 270
    float                                  armorBaseFactorSum;           // 274
    signed char                            soundCallBackSet;             // 278
    unsigned char                          unk279;                       // 279
    unsigned char                          unk27A;                       // 27A
    unsigned char                          isFlagged27B : 1;             // 27B
    unsigned char                          unk27B : 7;                   // 27B
};
static_assert(sizeof(Actor) == 0x280, "Actor size");

// The entries of the three lists below; only the destructors of the lists look inside them.
struct SavedArrayElement6ba3b0;
struct SavedArrayElement6ba450;
struct SavedArrayElement6ba500;

template <>
BSTArray<SavedArrayElement6ba3b0, BSScrapArrayAllocator>::~BSTArray();  // callee at 0x6ba3b0
template <>
BSTArray<SavedArrayElement6ba450, BSScrapArrayAllocator>::~BSTArray();  // callee at 0x6ba450
template <>
BSTArray<SavedArrayElement6ba500, BSScrapArrayAllocator>::~BSTArray();  // callee at 0x6ba500

// The objects of one kind that the running load has read.
template <class T>
class SavedObjectList
{
public:
    BSTArray<T, BSScrapArrayAllocator> entries;  // 00
};

class SavedObjects699900;
class SavedCombatObjects699900;

// What the running load has read so far, for the objects that are saved once and named again later.
extern __declspec(thread) SavedObjects699900*       g_savedObjects_tls_0x690;
extern __declspec(thread) SavedCombatObjects699900* g_savedCombatObjects_tls_0x698;

// Shared objects read during one load; the thread can reach them while this object lives.
class SavedObjects699900
{
public:
    SavedObjects699900() { g_savedObjects_tls_0x690 = this; }
    ~SavedObjects699900() { g_savedObjects_tls_0x690 = nullptr; }

    SavedObjectList<SavedArrayElement6ba3b0> first;   // 00
    SavedObjectList<SavedArrayElement6ba450> second;  // 20
    SavedObjectList<SavedArrayElement6ba500> third;   // 40
};
static_assert(sizeof(SavedObjects699900) == 0x60, "SavedObjects699900 size");

struct SavedCombatObjectEntry;

// The end mark of the table's chains.
extern const SavedCombatObjectEntry g_sentinel20b6e20;  // data at 0x20b6e20

// Finds a combat object by the number the save gives it.
class SavedCombatObjectTable
{
public:
    SavedCombatObjectTable() : capacity(0), freeCount(0), lastFree(0), sentinel(&g_sentinel20b6e20), entries(nullptr) {}
    ~SavedCombatObjectTable();  // callee at 0x6ba980

    unsigned int                  unk00;      // 00
    unsigned int                  capacity;   // 04
    unsigned int                  freeCount;  // 08
    unsigned int                  lastFree;   // 0C
    const SavedCombatObjectEntry* sentinel;   // 10
    unsigned long long            unk18;      // 18
    SavedCombatObjectEntry*       entries;    // 20
};
static_assert(sizeof(SavedCombatObjectTable) == 0x28, "SavedCombatObjectTable size");

// Combat objects read during one load; the thread can reach them while this object lives.
class SavedCombatObjects699900
{
public:
    SavedCombatObjects699900() { g_savedCombatObjects_tls_0x698 = this; }
    ~SavedCombatObjects699900() { g_savedCombatObjects_tls_0x698 = nullptr; }

    unsigned long long     unk00;  // 00
    SavedCombatObjectTable table;  // 08
};
static_assert(sizeof(SavedCombatObjects699900) == 0x30, "SavedCombatObjects699900 size");
