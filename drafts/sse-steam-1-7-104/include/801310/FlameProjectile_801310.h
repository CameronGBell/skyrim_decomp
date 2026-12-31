// Source exposure: mixed (community declarations; the FNV, Fallout 3 and Fallout 4 siblings, named by the origin check only; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer's copy constructor follows the shape of the merged bsscript/ScriptEventSourceHolder_409900.h (Acquire); BSPointerHandleSmartPointer's constructor repeats the one of the merged skyrim_shared/refs/BSPointerHandle_194880.h, which the origin check also finds similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:136 (CC0-1.0; not opened). The origin check reports NiPointer's constructors as similar to momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 and src/f4global/f4g_1402b06b0.cpp:112, its destructor to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78, and Acquire to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:136 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b06b0.cpp:112 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// FlameProjectile, Projectile, TESObjectREFR, BGSProjectile, TESBoundObject, TESObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm, BGSCollisionLayer, TESDescription, NiRefObject: EXE_RTTI
// FlameProjectile::expirationTimer, FlameProjectile::coneAngle, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetActorCause, TESObjectREFR::AsProjectile, Projectile::OnTriggerEnter, Projectile::spell, Projectile::weaponSource, ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, MagicItem, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, slots and members no code here uses are named by number
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, LOADED_REF_DATA, TESObjectCELL, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); laid out as the merged skyrim_shared/refs/TESObjectREFR_194880.h has them
// BGSProjectile::data, BGSProjectileData, BGSProjectileData::collisionLayer, BGSCollisionLayer::flags, TESBoundObject::boundData, TESFullName::fullName, TESModel::model, BGSDestructibleObjectForm::data, TESDescription::fileOffset, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESHitEvent, TESHitEvent::target, TESHitEvent::cause, TESHitEvent::source, TESHitEvent::projectile, ScriptEventSourceHolder, BSTEventSource, BSTEventSource::SendEvent, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSTArray, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, COL_LAYER, kTrigger, kProjectileZone, kGasTrap, a_projectile, a_rhs, a_handle, a_target, BSTArray::size, BSTArray::data, BSTArray::capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer: GUESS(low); the name and constructor of the merged skyrim_shared/refs/BSPointerHandle_194880.h, labelled there
// The event sources of ScriptEventSourceHolder and their order: as the merged bsscript/ScriptEventSourceHolder_1da8f0.h has them, labelled there
// Function801310, Function407af0, TESHitEvent::powerAttack, TESHitEvent::sneakAttack, TESHitEvent::bashAttack, TESHitEvent::hitBlocked, NiPointer::Acquire, IsTriggerVolume, GetCollisionLayer, GetCauseHandle, SendHitEvent, kTriggerVolumeFlag, g_invalidHandle219e55c, a_layer, a_setter, a_object, a_hit, a_source, a_out, Slot*, unk*: GUESS(low)
// TESForm, BaseFormComponent, FormID, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, OBJ_REFR, NiPoint3, ExtraDataList, BSSpinLock: from the included headers, labelled there
// 0x801310 FlameProjectile::Function801310
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSSpinLock.h"
#include "../../../../reconstruction/bscore/BSTEventSink.h"
#include "../../../../reconstruction/gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../../../reconstruction/skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "../../../../reconstruction/skyrim_shared/forms/TESForm_2e1810.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSHandleRefObject.h"
#include "../../../../reconstruction/skyrim_shared/refs/OBJ_REFR_2e1810.h"

class Projectile;
class TESObjectCELL;
struct LOADED_REF_DATA;

// A counted pointer to an object that handles name.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    // Holds an object that the caller has as a plain pointer.
    NiPointer(T* a_object) : ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // Shares the other pointer's object and takes a reference of its own to it.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Acquire(a_rhs);
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

private:
    // Adds one reference to the object, if there is one, and hands it on.
    static T* Acquire(const NiPointer& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->IncRefCount();
        }
        return a_rhs.ptr;
    }

    T* ptr;  // 00
};

template <class T>
struct BSPointerHandle
{
    std::uint32_t handle;  // 00
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The empty handle.
extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

template <class T>
class BSPointerHandleManagerInterface
{
public:
    // Looks the handle up; the pointer is empty when the handle names nothing.
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // callee at 0x17ed00 for TESObjectREFR
};

// Holds the object a handle names for as long as it lives.
template <class T>
class BSPointerHandleSmartPointer : public NiPointer<T>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<T>& a_handle)
    {
        BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this);
    }
};

// Who set something off, kept by the projectiles an actor fires.
class ActorCause
{
public:
    // The handle of the actor; the actor is a reference, so the handle is kept as a reference handle here.
    ObjectRefHandle actor;         // 00
    NiPoint3        origin;        // 04
    std::uint32_t   actorCauseID;  // 10
    std::int32_t    refCount;      // 14
};
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// Collision layers the hit test compares against.
enum class COL_LAYER : std::int32_t
{
    kTrigger = 12,
    kProjectileZone = 23,
    kGasTrap = 24
};

class BSFixedString
{
public:
    const char* data;  // 00
};

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// A collision layer form.
class BGSCollisionLayer : public TESForm, public TESDescription
{
public:
    static constexpr std::uint32_t kTriggerVolumeFlag = 1 << 0;

    // Whether the layer only reports things that enter it.
    bool IsTriggerVolume() const { return (flags & kTriggerVolumeFlag) != 0; }

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t flags;  // 38
};
static_assert(offsetof(BGSCollisionLayer, flags) == 0x38, "BGSCollisionLayer::flags offset");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[0x6];  // 20
    std::uint32_t unk2C;           // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModel : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString  model;  // 08
    std::uint64_t  unk10;  // 10
    std::uint64_t  unk18;  // 18
    std::uint64_t  unk20;  // 20
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable : public BaseFormComponent
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    void* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

// A spell, scroll, potion or other magic item; partial view: its bases after the bound object are left out.
class MagicItem : public TESBoundObject
{
};

// A weapon form; partial view: its bases after the bound object are left out.
class TESObjectWEAP : public TESBoundObject
{
};

struct BGSProjectileData
{
    std::uint64_t      unk00[0x10];     // 00
    BGSCollisionLayer* collisionLayer;  // 80
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

// The base form of a projectile.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    BGSProjectileData data;           // 80
    TESModel          unk108;         // 108
    std::uint32_t     unk130;         // 130
    std::uint32_t     unk134;         // 134

    // The layer the projectile collides on.
    BGSCollisionLayer* GetCollisionLayer() const { return data.collisionLayer; }
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile size");

struct BSAnimationGraphEvent;

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    // add
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50();
    virtual ActorCause* GetActorCause() const;  // 51
    virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61();
    virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75();
    virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual void Slot8E();
    virtual Projectile* AsProjectile();  // 8F
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B();
    virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    // Whether the given reference may set this one off.
    bool Function407af0(TESObjectREFR* a_setter);  // callee at 0x407af0

    OBJ_REFR         data;          // 040
    TESObjectCELL*   parentCell;    // 060
    LOADED_REF_DATA* loadedData;    // 068
    ExtraDataList    extraList;     // 070
    std::uint64_t    unk090;        // 090
    // 098
    std::uint16_t refScale;
    // 09A
    std::int8_t modelState;
    bool             preDestroyed;  // 09B
    std::uint32_t    unk09C;        // 09C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that was fired.
class Projectile : public TESObjectREFR
{
public:
    // add
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE();
    virtual void OnTriggerEnter();  // BF
    virtual void SlotC0(); virtual void SlotC1();

    // The kind of projectile this one is.
    BGSProjectile* GetBaseProjectile() const { return static_cast<BGSProjectile*>(data.objectReference); }

    std::uint64_t  unk0A0[0x18];  // 0A0
    MagicItem*     spell;         // 160
    std::uint64_t  unk168[0xA];   // 168
    TESObjectWEAP* weaponSource;  // 1B8
    std::uint64_t  unk1C0[0x4];   // 1C0
};
static_assert(offsetof(Projectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A reference hit another one.
struct TESHitEvent
{
    TESHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile) :
        target(a_target),
        cause(a_cause),
        source(a_source),
        projectile(a_projectile),
        powerAttack(false),
        sneakAttack(false),
        bashAttack(false),
        hitBlocked(false)
    {
    }

    NiPointer<TESObjectREFR> target;      // 00
    NiPointer<TESObjectREFR> cause;       // 08
    FormID                   source;      // 10
    FormID                   projectile;  // 14
    bool                     powerAttack : 1;  // 18
    bool                     sneakAttack : 1;
    bool                     bashAttack : 1;
    bool                     hitBlocked : 1;
};
static_assert(sizeof(TESHitEvent) == 0x20, "TESHitEvent size");

template <class T>
struct BSTArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// One kind of event and the sinks that listen for it.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x6d1330 for TESHitEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};

struct BGSEventProcessedEvent;
struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCellReadyToApplyDecalsEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESPlayerBowShotEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESWaitStartEvent;
struct TESWaitStopEvent;
struct TESSwitchRaceCompleteEvent;
struct TESFastTravelEndEvent;

// The game event sources the scripts listen to.
class ScriptEventSourceHolder :
    public BSTEventSource<BGSEventProcessedEvent>,
    public BSTEventSource<TESActivateEvent>,
    public BSTEventSource<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSource<TESActorLocationChangeEvent>,
    public BSTEventSource<TESBookReadEvent>,
    public BSTEventSource<TESCellAttachDetachEvent>,
    public BSTEventSource<TESCellFullyLoadedEvent>,
    public BSTEventSource<TESCellReadyToApplyDecalsEvent>,
    public BSTEventSource<TESCombatEvent>,
    public BSTEventSource<TESContainerChangedEvent>,
    public BSTEventSource<TESDeathEvent>,
    public BSTEventSource<TESDestructionStageChangedEvent>,
    public BSTEventSource<TESEnterBleedoutEvent>,
    public BSTEventSource<TESEquipEvent>,
    public BSTEventSource<TESFormDeleteEvent>,
    public BSTEventSource<TESFurnitureEvent>,
    public BSTEventSource<TESGrabReleaseEvent>,
    public BSTEventSource<TESHitEvent>,
    public BSTEventSource<TESInitScriptEvent>,
    public BSTEventSource<TESLoadGameEvent>,
    public BSTEventSource<TESLockChangedEvent>,
    public BSTEventSource<TESMagicEffectApplyEvent>,
    public BSTEventSource<TESMagicWardHitEvent>,
    public BSTEventSource<TESMoveAttachDetachEvent>,
    public BSTEventSource<TESObjectLoadedEvent>,
    public BSTEventSource<TESObjectREFRTranslationEvent>,
    public BSTEventSource<TESOpenCloseEvent>,
    public BSTEventSource<TESPackageEvent>,
    public BSTEventSource<TESPerkEntryRunEvent>,
    public BSTEventSource<TESQuestInitEvent>,
    public BSTEventSource<TESQuestStageEvent>,
    public BSTEventSource<TESQuestStageItemDoneEvent>,
    public BSTEventSource<TESQuestStartStopEvent>,
    public BSTEventSource<TESResetEvent>,
    public BSTEventSource<TESResolveNPCTemplatesEvent>,
    public BSTEventSource<TESSceneEvent>,
    public BSTEventSource<TESSceneActionEvent>,
    public BSTEventSource<TESScenePhaseEvent>,
    public BSTEventSource<TESSellEvent>,
    public BSTEventSource<TESSleepStartEvent>,
    public BSTEventSource<TESSleepStopEvent>,
    public BSTEventSource<TESSpellCastEvent>,
    public BSTEventSource<TESPlayerBowShotEvent>,
    public BSTEventSource<TESTopicInfoEvent>,
    public BSTEventSource<TESTrackedStatsEvent>,
    public BSTEventSource<TESTrapHitEvent>,
    public BSTEventSource<TESTriggerEvent>,
    public BSTEventSource<TESTriggerEnterEvent>,
    public BSTEventSource<TESTriggerLeaveEvent>,
    public BSTEventSource<TESUniqueIDChangeEvent>,
    public BSTEventSource<TESWaitStartEvent>,
    public BSTEventSource<TESWaitStopEvent>,
    public BSTEventSource<TESSwitchRaceCompleteEvent>,
    public BSTEventSource<TESFastTravelEndEvent>
{
public:
    // Tells the listeners that a reference was hit.
    void SendHitEvent(const NiPointer<TESObjectREFR>& a_target, const NiPointer<TESObjectREFR>& a_cause, FormID a_source, FormID a_projectile)
    {
        const TESHitEvent event(a_target, a_cause, a_source, a_projectile);
        BSTEventSource<TESHitEvent>::SendEvent(&event);
    }
};
static_assert(sizeof(ScriptEventSourceHolder) == 0x1290, "ScriptEventSourceHolder size");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

// A projectile that streams flame.
class FlameProjectile : public Projectile
{
public:
    // Reports a hit on a reference the flame touches on the given collision layer; false when it does not count.
    bool Function801310(TESObjectREFR* a_target, COL_LAYER a_layer);  // compared: 0x801310

    // The handle of the reference that fired the flame.
    ObjectRefHandle GetCauseHandle() const
    {
        const ActorCause* cause = GetActorCause();
        if (cause) {
            return cause->actor;
        }
        return g_invalidHandle219e55c;
    }

    float expirationTimer;  // 1E0
    float coneAngle;        // 1E4
};
static_assert(sizeof(FlameProjectile) == 0x1E8, "FlameProjectile size");
