// Source exposure: mixed (community headers; run-time type information; CrashLogger PDB names; sibling sources through the included header; merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, TESObjectREFR, TESForm, TESBoundObject, TESObjectWEAP, BGSNote, TESNPC: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// AIProcess, ActorPackage, ProcessLists, CombatController, ExtraDataList, InventoryEntryData, SendHUDMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BipedAnim, NiNode, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named, the code hands it on by reference
// FormType, FormType::Armor, FormType::Weapon, FormType::Ammo, FormType::Note, FormType::ActorCharacter, FormID, TESForm::formFlags, TESForm::formID, TESForm::formType, TESForm::AddChange, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, TESBoundObject::BOUND_DATA, TESBoundObject::BOUND_DATA::boundMin, TESBoundObject::BOUND_DATA::boundMax, TESBoundObject::boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::AddObjectToContainer, a_object, a_extraList, a_count, a_fromRefr, GetBiped1, a_firstPerson, GetBiped2, GetCurrentAmmo, GetObjectReference, QRefCount, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::AddObjectToContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the actor's own function for slot 5A of the reference
// Actor::boolBits, Actor::currentProcess, Actor::combatController, Actor::IsPlayerTeammate, AIProcess::currentPackage, AIProcess::processLevel, ActorPackage::package, ActorPackage::target, TESObjectWEAP::flags2, InventoryEntryData::GetDisplayName, a_target, a_ref, a_biped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPlayerTeammate, kBoundWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here as bit numbers
// PROCESS_TYPE, PROCESS_TYPE::kMiddleHigh, RESET_3D_FLAGS, RESET_3D_FLAGS::kModel, RESET_3D_FLAGS::kInitDefault, AIProcess::Set3DUpdateFlag, a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate, ExtraDataList::GetOwner, ExtraDataList::GetReferenceHandle, ExtraDataList::data, ExtraDataList::presence: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::RemoveOwnership, ExtraDataList::SetReferenceHandle, a_refHandle, a_id, a_ignored, a_actors, SendHUDMessage::ShowHUDAmmo, a_name, a_show, InventoryEntryData::GetCountDelta: GUESS(low); the names the merged units of these addresses give
// BSScrapArray, ProcessLists::GetActorTargetinganObject, TESNPC::InitParts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/actors/TESNPC_675e50.h and bsscript/Actor_6c5220.h
// Actor::GetProcess: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// AIProcess::GetCurrentAmmoEntry, PlayerCharacter::Function757470, CombatController::Function561c00, Actor::Function67f510, Actor::AdjustArrowsInQuiver, CreateRefHandle17e640, a_out, a_note, a_showMessage, a_value, a_quiver, a_initWorn: GUESS(low); as in the merged units of these addresses
// CreatedRefHandle, TestBit, IsFormDisabled, kDisabledBit, AsActor, IsBoundWeapon, GetPackageTarget, ObjectRefPtr, ActorPointer18ff80, QItems, allocator, lockOwner, lockCount, a_index, a_lhs, a_rhs, g_actor31df300, g_player3230778, g_processLists219e570, g_invalidHandle219e55c, a_bit, SlotNN, unkNN: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, HandleManager18ff80: declared and labelled in the included headers
// Adapted bodies: none known. The origin check reports the short helpers below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/HandleManager18ff80.h"
#include "../refs/OBJ_REFR_2e1810.h"

class Actor;
class BGSNote;
class BipedAnim;
class NiNode;
class TESObjectREFR;
class TESPackage;

template <class T>
class BSTSmartPointer;

using FormID = std::uint32_t;
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// The handle that names no object.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    Armor = 0x1A,
    Weapon = 0x29,
    Ammo = 0x2A,
    Note = 0x30,
    ActorCharacter = 0x3E
};

// How closely an actor is processed.
enum class PROCESS_TYPE : std::uint8_t
{
    kMiddleHigh = 1
};

// The parts of a model that are made anew.
enum class RESET_3D_FLAGS : std::uint32_t
{
    kModel = 1 << 0,
    kInitDefault = 1 << 6
};

inline RESET_3D_FLAGS operator|(RESET_3D_FLAGS a_lhs, RESET_3D_FLAGS a_rhs)
{
    return static_cast<RESET_3D_FLAGS>(static_cast<std::uint32_t>(a_lhs) | static_cast<std::uint32_t>(a_rhs));
}

// The storage of a scratch array, which keeps the heap it came from.
struct BSScrapArrayAllocator
{
    void Deallocate();  // callee at 0xce11f0

    void*         allocator{ nullptr };  // 00
    void*         data{ nullptr };       // 08
    std::uint32_t capacity{ 0 };         // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an array.
struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// A short-lived array of plain values.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    BSScrapArray() {}

    ~BSScrapArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    const T* QItems() const { return static_cast<const T*>(data); }

    const T& operator[](std::uint32_t a_index) const { return QItems()[a_index]; }
};
static_assert(sizeof(BSScrapArray<ActorHandle>) == 0x20, "BSScrapArray size");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    static constexpr std::uint32_t kDisabledBit = 11;

    bool IsFormDisabled() const { return TestBit(formFlags, kDisabledBit); }

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    FormID        formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B;      // 1B
    std::uint32_t unk1C;      // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};
static_assert(sizeof(NiNPShortPoint3) == 6, "NiNPShortPoint3 size");

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };
    static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Partial view, up to the flags.
class TESObjectWEAP : public TESBoundObject
{
public:
    static constexpr std::uint32_t kBoundWeapon = 13;

    // Whether a spell made the weapon.
    bool IsBoundWeapon() const { return TestBit(flags2, kBoundWeapon); }

    std::uint64_t unk30[45];  // 030
    std::uint16_t flags2;     // 198
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");

class TESNPC : public TESBoundObject
{
public:
    void InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn);  // callee at 0x3c2ae0
};

// What one stack of an item has beyond its base object.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    void            SetReferenceHandle(const ObjectRefHandle& a_refHandle);  // callee at 0x161750
    TESForm*        GetOwner();                                              // callee at 0x164570
    ObjectRefHandle GetReferenceHandle() const;                              // callee at 0x164c80
    void            RemoveOwnership();                                       // callee at 0x16e800

    void*         unk00;      // 00
    void*         data;       // 08
    void*         presence;   // 10
    std::uint32_t lockOwner;  // 18
    std::int32_t  lockCount;  // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class InventoryEntryData
{
public:
    std::int32_t GetCountDelta();   // callee at 0x228e80
    const char*  GetDisplayName();  // callee at 0x229670
};

struct ActorPackage
{
    std::uint64_t   packageLock;  // 00
    TESPackage*     package;      // 08
    std::uint64_t   unk10;        // 10
    ObjectRefHandle target;       // 18
};

// The running thoughts of an actor.
class AIProcess
{
public:
    InventoryEntryData* GetCurrentAmmoEntry();                    // callee at 0x7206a0
    void                Set3DUpdateFlag(RESET_3D_FLAGS a_flags);  // callee at 0x724600

    std::uint64_t unk00[3];        // 000
    ActorPackage  currentPackage;  // 018
    std::uint64_t unk38[31];       // 038
    std::uint32_t unk130;          // 130
    std::uint16_t unk134;          // 134
    std::uint8_t  unk136;          // 136
    PROCESS_TYPE  processLevel;    // 137
};
static_assert(offsetof(AIProcess, currentPackage) + offsetof(ActorPackage, target) == 0x30, "ActorPackage::target offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

class CombatController
{
public:
    void Function561c00(bool a_value);  // callee at 0x561c00
};

// A placed object.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59();
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A, callee at 0x2e7c40
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;                    // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual TESBoundObject* GetCurrentAmmo() const;  // 9E
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    // How many counted pointers hold the reference.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    // This reference as an actor, nothing when it is something else.
    Actor* AsActor();

    std::uint64_t unk30[2];   // 30
    OBJ_REFR      data;       // 40
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Writes the handle of a reference, making one when it has none.
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// A handle made from a reference, the empty one when nobody holds the reference any more.
class CreatedRefHandle : public ObjectRefHandle
{
public:
    explicit CreatedRefHandle(TESObjectREFR* a_ref)
    {
        if (a_ref && a_ref->QRefCount() == 0) {
            handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandle17e640(*this, a_ref);
        }
    }
};

// Partial view: its other base classes and its own virtual functions are left out.
class Actor : public TESObjectREFR
{
public:
    void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr) override;  // 5A, compared: 0x68ba50

    void Function67f510(TESObjectREFR* a_target);                                             // callee at 0x67f510
    void AdjustArrowsInQuiver(const BSTSmartPointer<BipedAnim>& a_biped, NiNode* a_quiver);  // callee at 0x6c8690

    static constexpr std::uint32_t kPlayerTeammate = 26;

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammate); }

    AIProcess* GetProcess() const { return currentProcess; }

    // The reference the actor's package is about.
    ObjectRefHandle GetPackageTarget() const
    {
        ObjectRefHandle target{ g_invalidHandle219e55c };
        if (currentProcess) {
            target = currentProcess->currentPackage.target;
        }
        return target;
    }

    std::uint64_t     unkA0[9];          // 0A0
    std::uint32_t     boolBits;          // 0E8
    std::uint32_t     unkEC[3];          // 0EC
    AIProcess*        currentProcess;    // 0F8
    std::uint64_t     unk100[12];        // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// Partial view: its members are left out.
class PlayerCharacter : public Actor
{
public:
    void Function757470(BGSNote* a_note, bool a_showMessage);  // callee at 0x757470
};

class BGSNote : public TESBoundObject
{
};

class ProcessLists
{
public:
    void GetActorTargetinganObject(FormID a_id, TESObjectREFR* a_ignored, BSScrapArray<ActorHandle>& a_actors);  // callee at 0x77e770
};

class SendHUDMessage
{
public:
    static void ShowHUDAmmo(const char* a_name, std::int32_t a_count, bool a_show);  // callee at 0x935800
};

extern Actor*           g_actor31df300;         // data at 0x31df300, the player's actor
extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern ProcessLists*    g_processLists219e570;  // data at 0x219e570
