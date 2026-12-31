// Source exposure: mixed (local binary analysis and public names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Written for this reconstruction from the listing; names invented.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// PlayerCharacter: EXE_RTTI
// Slot8: GUESS(low)
// Function75d390, Function5d2080, unknown98, Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
// member, padding, Function1e6030, flags10: GUESS(low); storage names invented for the measured member offset
// Function67c210, AnimationGraphEventSink67c210, IAnimationGraphManagerHolder67c210, MovementControllerNPC67c210, MovementInterface67c210, FixedStrings67c210, g_movementInterfaceName324f0b0, graphHolder, eventSink, name568, name570, Function1544f0: GUESS(low)
// movementController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>
#include "bscore/BSTSmartPointer_6c5220.h"
#include "bscore/BSFixedString.h"
#include "../refs/BSPointerHandleLookup.h"

// MagicTargetPrefix: STANDIN GUESS(low); invented prefix name for the MagicTarget-shaped receiver subobject at 0xa0, sized only.
// flags, postUpdateDispelList: GUESS(low); spellings follow NG's MagicTarget fields, the prefix above is invented.
struct MagicTargetPrefix
{
    const void*    vtable;               // 00
    void*          postUpdateDispelList;  // 08
    std::uint32_t  flags;                // 10
    std::uint32_t  unknown14;            // 14
};
static_assert(sizeof(MagicTargetPrefix) == 0x18, "MagicTargetPrefix size");

// PlayerCharacterManager, unknown160: GUESS(low); pointer global whose word at 0x160 is compared with zero.
struct PlayerCharacterManager
{
    std::uint8_t  pad00[0x160];  // 00
    std::uint32_t unknown160;    // 160
};
static_assert(offsetof(PlayerCharacterManager, unknown160) == 0x160, "manager word offset");

// g_playerCharacterManager: GUESS(low); the global at RVA 0x219e5c0.
extern PlayerCharacterManager* g_playerCharacterManager;
// g_scaleA, g_scaleB, g_offsetA, g_offsetB, g_defaultWord: GUESS(low); invented names for data words.
extern const float g_scaleA;
extern const float g_scaleB;
extern const float g_offsetA;
extern const float g_offsetB;
extern const std::uint32_t g_defaultWord;
// SelectionEntry, unknown0, value, unknown8: GUESS(low); invented names for a 12-byte record measured from the stride.
struct SelectionEntry
{
    std::uint32_t unknown0;  // 00
    std::uint32_t value;     // 04
    std::uint32_t unknown8;  // 08
};
static_assert(sizeof(SelectionEntry) == 12, "SelectionEntry size");
// Node697450: GUESS(low) STANDIN; NiNode-like scene graph node with children array at 0x118 and count at 0x122
struct Node697450
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();

    std::uint8_t pad08[0x110];     // 08
    Node697450** children;         // 118
    std::uint16_t unknown120;      // 120
    std::uint16_t childCount;      // 122
};
static_assert(offsetof(Node697450, children) == 0x118, "Node697450 children offset");
static_assert(offsetof(Node697450, childCount) == 0x122, "Node697450 childCount offset");

extern Node697450* g_collectedNodes[0x100];
extern std::uint32_t g_collectedNodeCount;

class NiAVObject;
class TESForm;
class TESObjectREFR;
class TESBoundObject;

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x68];
    NiAVObject* data3D;
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();
    std::uint8_t storage[0x2778 - sizeof(BSIntrusiveRefCounted)];
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

void Function21a4b0(BipedAnim* a_biped, TESForm* a_form, bool a_flag);

extern __declspec(thread) TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject* g_cloned3D_tls_0x5f0;

class TESForm
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45();
    virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89();
    virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D();
    virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();
    std::uint8_t unknown08[8];
    std::uint32_t flags10;
    std::uint8_t unknown14[0x1A - 0x14];
    std::uint8_t formType;
    std::uint8_t unknown1B[0x20 - 0x1B];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct BSAnimationGraphEvent;
class BSAnimationGraphManager;
template <class T> class BSTEventSink67c210
{
public:
    virtual ~BSTEventSink67c210();
};
class BSAnimationGraphManager : public BSTEventSink67c210<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphManager();
};
class AnimationGraphEventSink67c210
{
public:
    virtual ~AnimationGraphEventSink67c210();
    void ProcessEvent(const BSAnimationGraphEvent* a_event, void* a_source);
};
struct FixedStrings67c210;
class IAnimationGraphManagerHolder67c210
{
public:
    virtual ~IAnimationGraphManagerHolder67c210();
    virtual bool NotifyAnimationGraph(const BSFixedString& a_name);
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;
    virtual bool SetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_in);
    virtual bool PopulateGraphNodesToTarget(void* a_nodes);
    virtual bool ConstructAnimationGraph(void* a_out);
    virtual void Unk_06();
    virtual void Unk_07();
    virtual bool SetupAnimEventSinks(void* a_graph);
    virtual void Unk_09();
    virtual bool CreateAnimationChannels(void* a_channels);
    virtual void PostCreateAnimationGraphManager(void* a_manager);
    virtual void Unk_0C();
    virtual void PostChangeAnimationManager(void* a_arg1, void* a_arg2);
    virtual void Unk_0E();
    virtual std::uint32_t GetGraphVariableCacheSize() const;
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_name, float& a_out) const;
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_name, std::int32_t& a_out) const;
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_name, bool& a_out) const;
};
class MovementInterface67c210
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool GetFlag() const;
};
class MovementControllerNPC67c210
{
public:
    virtual ~MovementControllerNPC67c210();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual MovementInterface67c210* FindInterface(const BSFixedString& a_name);
};
struct FixedStrings67c210
{
    std::uint8_t unk000[0x568];
    BSFixedString name568;
    BSFixedString name570;
};
FixedStrings67c210* Function1544f0();
extern const BSFixedString g_movementInterfaceName324f0b0;
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);
    AnimationGraphEventSink67c210 eventSink;
    IAnimationGraphManagerHolder67c210 graphHolder;
    std::uint8_t unknown40[0x68 - 0x40];
};
static_assert(offsetof(TESObjectREFR, eventSink) == 0x30, "event sink offset");
static_assert(offsetof(TESObjectREFR, graphHolder) == 0x38, "graph holder offset");
static_assert(sizeof(TESObjectREFR) == 0x68, "TESObjectREFR size");
class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF();
    virtual void UpdateAlpha();
};

extern Actor* g_actor31df300;

class BSSoundHandle
{
public:
    ~BSSoundHandle() {}
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}
    bool IsValid() const;
    bool IsPlaying() const;
    bool Play();

    std::uint32_t soundID;
    bool assumeSuccess;
    std::uint8_t unk05[3];
    std::uint32_t state;
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class ActorProcess
{
public:
    ObjectRefHandle& Function725300(ObjectRefHandle& a_handle) const;
    bool Function7013e0() const;
    void Function701400(bool a_value);
};

class ExtraDataList
{
public:
    void Function164a90(BSSoundHandle* a_out);
    void SetCreatureAwakeSound(const BSSoundHandle& a_handle);

    void* unk00;
    void* data;
    void* presence;
    std::uint32_t unk18;
    std::uint32_t unk1C;
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class BSISoundDescriptor
{
};

class BGSSoundDescriptorForm
{
public:
    std::uint8_t unknown00[0x20];
    BSISoundDescriptor descriptor;
};

BGSSoundDescriptorForm* Function5e9ae0();

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();
    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);
};

struct ControlMap
{
    std::uint8_t unknown00[0x120];
    std::uint32_t flags120;
};
extern ControlMap* g_controlMap31a5690;

struct PlayerCamera
{
    std::uint8_t unknown00[0x28];
    void* unk28;
    std::uint8_t unknown30[0xE8 - 0x30];
    void* unkE8;
};
extern PlayerCamera* g_playerCamera31a5478;

class Character : public Actor
{
public:
    std::int32_t Function68cbc0();
};

// Slot8: GUESS(low); method name inferred from vtable owner and slot
class PlayerCharacter : public Character
{
public:
    virtual std::uint8_t Slot8() const;
    void Function1e6030(bool a_set);

    void Function75d390();
    static float Function41f410(float a_value, bool a_flag);
    std::uint32_t* Function756cb0(std::uint32_t* a_out) const;
    void Function697450(Node697450* a_node, bool a_flag);
    Actor* AsActor();
    NiAVObject* GetCurrent3D() const;
    void Function2ef830(TESForm* a_form, bool a_flag);
    bool Function760600();
    void Function67c210();

    LOADED_REF_DATA* loadedData;
    ExtraDataList extraList;
    std::uint8_t unknown90[0x98 - 0x90];
    std::uint64_t unknown98;   // 98
    // magicTarget: GUESS(low); the target adds 0xa0 to the receiver and passes that address to the callee.
    MagicTargetPrefix magicTarget;  // a0
    std::uint8_t unknownB8[0xE8 - 0xB8];
    std::uint32_t flagsE8;
    std::uint8_t unknownEC[0xF8 - 0xEC];
    ActorProcess* processF8;
    std::uint8_t unknown100[0x150 - 0x100];
    MovementControllerNPC67c210* movementController;
    std::uint8_t unknown158[0x7ec - 0x158];
    // selectionEntries: GUESS(low); 15 records of 12 bytes ending at selectedIndex, base inferred from stride and bound.
    SelectionEntry selectionEntries[15];  // 7ec
    // selectedIndex: GUESS(low); measured offset, invented name.
    int selectedIndex;  // 8a0
    std::uint8_t pad8A4[0x8f4 - 0x8a4];  // 8a4
    // sleepSeconds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the runtime word, the offset here is measured.
    std::uint32_t sleepSeconds;  // 8f4
    std::uint8_t unknown8F8[0xBE8 - 0x8F8];
    std::uint8_t flagsBE8;
    std::uint8_t flagsBE9;
    std::uint8_t unknownBEA[0xBF0 - 0xBEA];
};
static_assert(offsetof(PlayerCharacter, formType) == 0x1A, "formType offset");
static_assert(offsetof(PlayerCharacter, loadedData) == 0x68, "loadedData offset");
static_assert(offsetof(PlayerCharacter, flags10) == 0x10, "flags offset");
static_assert(offsetof(PlayerCharacter, magicTarget) == 0xa0, "receiver subobject offset");
static_assert(offsetof(PlayerCharacter, sleepSeconds) == 0x8f4, "runtime word offset");
static_assert(offsetof(PlayerCharacter, selectedIndex) == 0x8a0, "selected index offset");
static_assert(offsetof(PlayerCharacter, extraList) == 0x70, "extra list offset");
static_assert(offsetof(PlayerCharacter, flagsE8) == 0xE8, "flags offset");
static_assert(offsetof(PlayerCharacter, processF8) == 0xF8, "process offset");
static_assert(offsetof(PlayerCharacter, movementController) == 0x150, "movement controller offset");
static_assert(offsetof(PlayerCharacter, flagsBE9) == 0xBE9, "player flags offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");

inline NiAVObject* PlayerCharacter::GetCurrent3D() const
{
    if (this == g_clonedReference_tls_0x5f8) {
        return g_cloned3D_tls_0x5f0;
    }
    return loadedData ? loadedData->data3D : nullptr;
}

inline Actor* PlayerCharacter::AsActor()
{
    return formType == 0x3E ? static_cast<Actor*>(this) : nullptr;
}

// Function5d2080: GUESS(low); declared only, the target tail-jumps to RVA 0x5d2080.
void Function5d2080(MagicTargetPrefix* a_target, float a_value);
