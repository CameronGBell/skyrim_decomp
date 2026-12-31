// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layout; merged units of this project; the public Fallout 4 sibling and the FNV sibling, for names; the Fallout 3 sibling, cited for resemblances only).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), with a pointer member and a null test, as in the merged bscore/BSReadWriteLock.h; the two GetSmartPointer and IsCurrent, from the merged units bscore/BSPointerHandleManagerInterface_17ed00 and skyrim_shared/refs/BSPointerHandle_17ebe0; IncRefCount, DecRefCount, NiPointer and BSPointerHandleSmartPointer, from the merged headers skyrim_shared/refs/BSHandleRefObject.h, BSPointerHandle_2676c0.h and BSPointerHandleLookup.h; no other body
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:576 declares GetTargValue (name only; no body was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_2_o2.cpp:459 declares RequestDetectionState (name only; no body was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_b_f4.cpp:675 declares BSPointerHandleSmartPointer (name only; no body was adapted from it; CC0-1.0)
// ActorProcess, GuardActorPackageData, ActorPackageData, ActorKnowledge: EXE_RTTI STANDIN; only the members used here are declared
// TESForm, TESObjectREFR, Actor, TESPackage, TESQuest, ExtraDataList, PackageLocation, PackageTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESForm::AddChange, kGameOnlyExtra, extraList, packData, packLoc, packTarg, ownerQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, TESForm::formID, inGameFormFlags, formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, parentCell, loadedData, TESPackage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, BaseExtraList, PresenceBitfield, presence, BaseExtraList::data, _extraData, _lock, BSExtraData, TESBoundObject, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DetectionState, DetectionState::level, DETECTION_PRIORITY, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hasLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcedureIndex, packageStartTime, modifiedPackageFlag, modifiedInterruptFlag, actorPackageFlags, preferredSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateGetUpPackage, ExtraDataList::GetReferenceHandle, ActorProcess::SetTarget, SetProcedureIndexRunning, HasRunOncePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// middleLow, middleHigh, high, currentPackage, ActorPackage, packageLock, package, data, target, MiddleLowProcessData, MiddleHighProcessData, HighProcessData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// knowledgeArray, knowledgeLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ActorProcess_6ff550.h
// detectAlert: from the merged skyrim/ai/ActorProcess_6f2290.h, labelled there
// IsActorAtLocation, GetLocationCoord, GetLocationRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/AIProcess_6ed650.h
// GetTargValue, RequestDetectionState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PTYPE, PTYPE_GUARD, GetPackType, DidPathingFail: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetPackageThatIsRunning, IsPathingComplete, ComputeSpeedIndex, SetMovementSpeed, GetRunOncePackage, IsInSittingSleepingState, GetDistanceBetweenSquared, CreateRefHandle17e640, g_invalidHandle219e55c: STANDIN GUESS(low); the names merged units give them
// ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::ProcessGuard7016d0, ReturnToPost6eee60, WarnTarget716530, GetRunOncePackageData, ForEachKnowledge: GUESS(low)
// GuardTargetFinder4473d0, its constructor, Visit, kContinue, guarded, guard, quest, found, current, hasOwner, center, radius, radiusSquared, currentDistanceSquared: GUESS(low); the members after what the constructor and Visit do with them
// KnowledgeEntry7016d0, KnowledgeArray7016d0, KnowledgeEntry7016d0::formID, knowledge, capacity, size, empty, begin, end, ForEach: STANDIN GUESS(low)
// GuardActorPackageData::State, kLeavingForPost, kOnDuty, state, targetHandle, radius18, radius1C, radius20, GetTarget, SetTarget7bbf00: GUESS(low)
// SetGuardedBy1717c0, GetTargetReference499c30, Function687080, Function6a03b0, GetHandle687400, a_arg, a_arg3: GUESS(low)
// g_milliseconds3275610, g_clock324430c, g_maxUnseenTime209eb28, a_<name>, unk<offset>, Slot<number>, Visitor, entry, lock: GUESS(low)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, IncRefCount, DecRefCount, GetRefCount, kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, value_type, a_handle, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here again, as the merged headers skyrim_shared/refs/BSPointerHandleLookup.h and BSHandleRefObject.h have them
// BSPointerHandleSmartPointer: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CommonLibSSE-NG has the same name, and it is the name the merged header skyrim_shared/refs/BSPointerHandleSmartPointer.h gives this smart pointer
// BSPointerHandle::handle, HandleEntry, HandleEntry::IsInUse, GetAge, IsCurrent, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, refCount, unk0C, flags, unk04, ptr, handle, a_out, a_entry, a_object, a_index, a_age, index, age, old: STANDIN GUESS(low); most as in the merged units named above
// _InterlockedIncrement, _InterlockedDecrement, a_addend: the compiler's own intrinsics
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h, labelled there
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here is declared
// writerThread, lockWord, lockObject: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:775 resembles BSPointerHandle::BSPointerHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:290 resembles TESPackage::GetPackType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

extern "C" long _InterlockedIncrement(long* a_addend);  // compiler intrinsic, the declaration of <intrin.h>
extern "C" long _InterlockedDecrement(long* a_addend);  // compiler intrinsic, the declaration of <intrin.h>

// The base of counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long         refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// The counted base of objects that handles name. The low bits of the count are the references; the
// handle lookup compares the bits above them with the handle's index.
class BSHandleRefObject : public NiRefObject
{
public:
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    unsigned int GetRefCount() const { return static_cast<unsigned int>(refCount); }

    static constexpr unsigned int kRefCountMask = 0x3FF;
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// One place of the table that handles index.
struct HandleEntry
{
    static constexpr unsigned int kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr unsigned int kInUseBit = 1u << 26;  // set in the flags of an entry that stands for an object

    // Whether the entry stands for an object.
    bool IsInUse() const { return (flags & kInUseBit) != 0; }
    // The age, as a handle to the entry carries it.
    unsigned int GetAge() const { return flags & kAgeMask; }

    unsigned int       flags;  // 00
    unsigned int       unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* const old = ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// Names a counted object by its place in the handle table. It has a copy constructor of its own, so it is returned in memory.
template <class T>
class BSPointerHandle
{
public:
    // An object that nobody holds gets the handle that stands for none.
    explicit BSPointerHandle(T* a_object);
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    unsigned int handle;  // 00
};

// Finds the objects that handles name. The bodies follow the listings of the lookups but are not compared here; the merged
// units of the lookups are bscore/BSPointerHandleManagerInterface_17ed00, skyrim_shared/refs/BSPointerHandle_17ebe0 and
// skyrim_shared/refs/BSPointerHandle_2676c0.
template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. Returns whether
    // a_out holds an object. Own bodies at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor).
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int handle = a_handle.handle;
        if (handle != 0) {
            const unsigned int index = handle & kIndexMask;
            const unsigned int age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!IsCurrent(entry, a_out, index, age)) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    // The same for a handle that may change: a stale one is emptied. Own body at 0x17ebe0 (TESObjectREFR).
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int handle = a_handle.handle;
        if (handle != 0) {
            const unsigned int index = handle & kIndexMask;
            const unsigned int age = handle & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!IsCurrent(entry, a_out, index, age)) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr unsigned int kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr unsigned int kIndexShift = 11;      // the bits of an object's count from here on hold its table index

    // Whether the entry still stands for the handle: it is in use and of the handle's age, and the object carries the
    // handle's index. The object is not looked at when the entry already says no.
    static bool IsCurrent(const HandleEntry& a_entry, const NiPointer<T>& a_object, unsigned int a_index, unsigned int a_age)
    {
        if (!a_entry.IsInUse() || a_entry.GetAge() != a_age) {
            return false;
        }
        return (a_object->GetRefCount() >> kIndexShift) == a_index;
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class Actor;
class ActorKnowledge;
class BSExtraData;
class PackageLocation;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
class TESQuest;
struct MiddleHighProcessData;
struct MiddleLowProcessData;

// A form of the game's data.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual bool AddChange(unsigned int a_changeFlags);  // 0A
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    void*          sourceFiles;      // 08
    unsigned int   formFlags;        // 10
    unsigned int   formID;           // 14
    unsigned short inGameFormFlags;  // 18
    unsigned char  formType;         // 1A
    unsigned char  unk1B;            // 1B
    unsigned int   unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

extern const unsigned int g_invalidHandle219e55c;  // data at 0x219e55c

void CreateRefHandle17e640(BSPointerHandle<TESObjectREFR>& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

// A lock that many readers or one writer can hold.
class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

private:
    unsigned int writerThread;  // 00
    unsigned int lockWord;      // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The list of extra data itself.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10, which kinds of extra data the list holds
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference.
class ExtraDataList
{
public:
    ObjectRefHandle GetReferenceHandle() const;                                  // callee at 0x164c80
    // Notes that an actor guards the reference, and when it was last seen to.
    void SetGuardedBy1717c0(Actor* a_guard, unsigned int a_time, bool a_arg3);  // callee at 0x1717c0

private:
    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The change that is recorded for extra data that only the running game sets.
    static constexpr unsigned int kGameOnlyExtra = 1u << 31;

    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual void Slot099();
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();

    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    void*          unk30;       // 30
    void*          unk38;       // 38
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    ExtraDataList  extraList;   // 70
};
static_assert(sizeof(TESObjectREFR) == 0x90, "TESObjectREFR size, as far as it is declared here");

template <>
inline BSPointerHandle<TESObjectREFR>::BSPointerHandle(TESObjectREFR* a_object)
{
    if (a_object && (a_object->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_object);
    }
}

enum class DETECTION_PRIORITY
{
    kNormal = 3
};

// What an actor has noticed of another one.
class DetectionState : public NiRefObject
{
public:
    int           level;   // 10
    bool          hasLOS;  // 14
    unsigned char unk15;   // 15
    unsigned char unk16;   // 16
    unsigned char unk17;   // 17
    float         unk18;   // 18
    NiPoint3      unk1C;   // 1C
    float         unk28;   // 28, a time of the AI clock
    NiPoint3      unk2C;   // 2C
    float         unk38;   // 38
    NiPoint3      unk3C;   // 3C
};
static_assert(sizeof(DetectionState) == 0x48, "DetectionState size");

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void Slot0A6();
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void Slot0A9();
    virtual void Slot0AA();
    virtual void Slot0AB();
    virtual void Slot0AC();
    virtual void Slot0AD();
    virtual void Slot0AE();
    virtual void Slot0AF();
    virtual void Slot0B0();
    virtual void Slot0B1();
    virtual void Slot0B2();
    virtual void Slot0B3();
    virtual void Slot0B4();
    virtual void Slot0B5();
    virtual void Slot0B6();
    virtual void Slot0B7();
    virtual void Slot0B8();
    virtual void Slot0B9();
    virtual void Slot0BA();
    virtual void Slot0BB();
    virtual void Slot0BC();
    virtual void Slot0BD();
    virtual void Slot0BE();
    virtual void Slot0BF();
    virtual void Slot0C0();
    virtual void Slot0C1();
    virtual void Slot0C2();
    virtual void Slot0C3();
    virtual void Slot0C4();
    virtual void Slot0C5();
    virtual void Slot0C6();
    virtual void Slot0C7();
    virtual void Slot0C8();
    virtual void Slot0C9();
    virtual void Slot0CA();
    virtual void Slot0CB();
    virtual void Slot0CC();
    virtual void Slot0CD();
    virtual void Slot0CE();
    virtual void Slot0CF();
    virtual void Slot0D0();
    virtual void Slot0D1();
    virtual void Slot0D2();
    virtual void Slot0D3();
    virtual void Slot0D4();
    virtual void Slot0D5();
    virtual void Slot0D6();
    virtual void Slot0D7();
    virtual void Slot0D8();
    virtual void Slot0D9();
    virtual void Slot0DA();
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void InitiateGetUpPackage();  // DE

    bool            IsInSittingSleepingState(bool a_includeTransitions);                     // callee at 0x679460
    void            Function687080(bool a_arg);                                              // callee at 0x687080
    ActorHandle     GetHandle687400();                                                       // callee at 0x687400
    bool            Function6a03b0();                                                        // callee at 0x6a03b0
    DetectionState* RequestDetectionState(Actor* a_target, DETECTION_PRIORITY a_priority);   // callee at 0x6a2300
    bool            IsPathingComplete() const;                                               // callee at 0x6a6940
    bool            DidPathingFail() const;                                                  // callee at 0x6a69e0
};

// What a package is about.
class PackageTarget
{
public:
    int GetTargValue() const;  // callee at 0x4a5ba0
};

// The kinds of packages that the code tells apart.
enum PTYPE
{
    PTYPE_GUARD = 0x0E
};

// The general settings of a package.
struct PACKAGE_DATA
{
    unsigned int   packFlags;              // 0
    signed char    packType;               // 4
    signed char    interruptOverrideType;  // 5
    signed char    maxSpeed;               // 6
    unsigned char  unk7;                   // 7
    unsigned short foBehaviorFlags;        // 8
    unsigned short packageSpecificFlags;   // A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    virtual bool IsActorAtLocation(Actor* a_actor, bool a_ignoreDistance, float a_extraRadius, bool a_inFurniture);  // 3B

    // The reference the target of the package stands for, if there is one.
    TESObjectREFR* GetTargetReference499c30(Actor* a_actor);  // callee at 0x499c30
    const NiPoint3 GetLocationCoord(Actor* a_actor);          // callee at 0x49a190
    unsigned int  GetLocationRadius(Actor* a_actor);         // callee at 0x49a4b0

    // The kind of this package.
    PTYPE GetPackType() const { return static_cast<PTYPE>(packData.packType); }

    PACKAGE_DATA       packData;    // 20
    unsigned int       unk2C;       // 2C
    void*              data;        // 30
    PackageLocation*   packLoc;     // 38
    PackageTarget*     packTarg;    // 40
    unsigned long long unk48[5];    // 48
    TESQuest*          ownerQuest;  // 70
};
static_assert(sizeof(TESPackage) == 0x78, "TESPackage size, as far as it is declared here");

// What an actor keeps while it runs a package.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();
};

// What an actor running a guard package keeps.
class GuardActorPackageData : public ActorPackageData
{
public:
    // How far the guard is with its duty.
    enum State : unsigned int
    {
        kLeavingForPost = 0,  // has to be sent to its place
        kOnDuty = 1
    };

    ActorHandle GetTarget() const { return targetHandle; }
    void        SetTarget7bbf00(const ActorHandle& a_target);  // callee at 0x7bbf00

    State          state;         // 08
    ActorHandle    targetHandle;  // 0C, the actor that came too close
    unsigned int  unk10;         // 10, cleared together with the next member when the guard is sent to its place
    float          unk14;         // 14
    float          radius18;      // 18
    float          radius1C;      // 1C
    float          radius20;      // 20
    unsigned int  unk24;         // 24
    PackageTarget* target;        // 28
    bool           unk30;         // 30
};
static_assert(sizeof(GuardActorPackageData) == 0x38, "GuardActorPackageData size");

// Looks through the actors a guard knows of for the nearest one that is too close to the guarded place.
class GuardTargetFinder4473d0
{
public:
    GuardTargetFinder4473d0(Actor* a_guard, TESQuest* a_quest, TESObjectREFR* a_guarded, PackageTarget* a_target, float a_radius,
        const NiPoint3* a_center, Actor* a_current);  // callee at 0x4473d0

    // Looks at one actor; gives kContinue when the search has to go on.
    unsigned int Visit(unsigned int a_formID, ActorKnowledge* const& a_knowledge);  // callee at 0x447490

    static constexpr unsigned int kContinue = 1;

    TESObjectREFR*  guarded;           // 00
    Actor*          guard;             // 08
    TESQuest*       quest;             // 10
    Actor*          found;             // 18
    Actor*          current;           // 20
    PackageTarget*  target;            // 28
    bool            hasOwner;          // 30
    const NiPoint3* center;            // 38
    float           radius;            // 40
    float           radiusSquared;     // 44
    float           currentDistanceSquared;  // 48
};
static_assert(sizeof(GuardTargetFinder4473d0) == 0x50, "GuardTargetFinder4473d0 size");

// One actor that another one knows of.
struct KnowledgeEntry7016d0
{
    unsigned int   formID;     // 00
    ActorKnowledge* knowledge;  // 08
};
static_assert(sizeof(KnowledgeEntry7016d0) == 0x10, "KnowledgeEntry7016d0 size");

struct KnowledgeArray7016d0
{
    bool                  empty() const { return size == 0; }
    KnowledgeEntry7016d0* begin() const { return data; }
    KnowledgeEntry7016d0* end() const { return data + size; }

    // Shows the entries to a visitor until it has seen enough.
    template <class Visitor>
    void ForEach(Visitor& a_visitor) const
    {
        if (!empty()) {
            for (const KnowledgeEntry7016d0& entry : *this) {
                if (a_visitor.Visit(entry.formID, entry.knowledge) != Visitor::kContinue) {
                    break;
                }
            }
        }
    }

    KnowledgeEntry7016d0* data;      // 00
    unsigned int         capacity;  // 08
    unsigned int         unk0C;     // 0C
    unsigned int         size;      // 10
    unsigned int         unk14;     // 14
};

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lockObject(&a_lock) { lockObject->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lockObject) {
            lockObject->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lockObject;  // 00
};

struct HighProcessData
{
    unsigned char         unk000[0x220];   // 000
    KnowledgeArray7016d0 knowledgeArray;  // 220
    BSReadWriteLock      knowledgeLock;   // 238
    unsigned char         unk240[0x217];   // 240
    bool                 detectAlert;     // 457
};
static_assert(sizeof(HighProcessData) == 0x458, "HighProcessData size, as far as it is declared here");

// A package and how far an actor is with it.
struct ActorPackage
{
    unsigned long long             packageLock;            // 00
    TESPackage*                    package;                // 08
    ActorPackageData*              data;                   // 10
    BSPointerHandle<TESObjectREFR> target;                 // 18
    int                            currentProcedureIndex;  // 1C
    float                          packageStartTime;       // 20
    unsigned int                   modifiedPackageFlag;    // 24
    unsigned short                 modifiedInterruptFlag;  // 28
    signed char                    actorPackageFlags;      // 2A
    signed char                    preferredSpeed;         // 2B
    unsigned int                   unk2C;                  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// The part of an actor that decides what it does.
class ActorProcess
{
public:
    // Runs the guard package of an actor for one update.
    void ProcessGuard7016d0(Actor* a_actor);  // compared: 0x7016d0

    void              SetTarget(Actor* a_actor, const ObjectRefHandle& a_target);        // callee at 0x6e9750
    TESPackage*       GetPackageThatIsRunning();                                         // callee at 0x6e9a80
    void              SetProcedureIndexRunning(int a_index);                    // callee at 0x6e9ae0
    void              ReturnToPost6eee60(Actor* a_actor, GuardActorPackageData* a_data);  // callee at 0x6eee60
    // Works out how fast an actor walks for the distance that is left.
    unsigned int     ComputeSpeedIndex(Actor* a_actor, float a_distanceSq, float a_shortDistSq, float a_longDistSq, bool a_alarmCombat, bool a_pureTravel);  // callee at 0x6f59a0
    void              SetMovementSpeed(Actor* a_actor, unsigned int a_speedIndex, bool a_checkAlwaysRun);  // callee at 0x6f5b00
    void              WarnTarget716530(Actor* a_actor, GuardActorPackageData* a_data);   // callee at 0x716530
    TESPackage*       GetRunOncePackage() const;                                         // callee at 0x721f50
    ActorPackageData* GetRunOncePackageData() const;                                     // callee at 0x7220b0
    bool              HasRunOncePackage() const;                                         // callee at 0x7231e0

    // Shows every actor this one knows of to a visitor until it has seen enough.
    template <class Visitor>
    void ForEachKnowledge(Visitor& a_visitor) const
    {
        if (high) {
            const BSReadLockGuard lock(high->knowledgeLock);
            high->knowledgeArray.ForEach(a_visitor);
        }
    }

    MiddleLowProcessData*          middleLow;       // 000
    MiddleHighProcessData*         middleHigh;      // 008
    HighProcessData*               high;            // 010
    ActorPackage                   currentPackage;  // 018
    unsigned char                   unk048[0xCC];    // 048
    BSPointerHandle<TESObjectREFR> target;          // 114
};
static_assert(sizeof(ActorProcess) == 0x118, "ActorProcess size, as far as it is declared here");

extern unsigned int g_milliseconds3275610;  // data at 0x3275610
extern float         g_clock324430c;         // data at 0x324430c, the AI clock
extern float         g_maxUnseenTime209eb28;  // data at 0x209eb28, how long an actor may go unnoticed
