// Source exposure: mixed (the pinned image listing; the 2013 linker map's names; CrashLogger PDB names and layout; community declarations; merged units of this project; sibling resemblances noted by origin check only, not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// Adapted bodies: GetReal and ToNiPoint3, from reconstruction/bshavok/bhkCharRigidBodyController_1099c20.h. The origin check reports NiPoint3::operator- (src/RE/N/NiPoint3.cpp:33), NiPoint3::operator*= (src/RE/N/NiPoint3.cpp:90) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, Actor, TESObjectREFR, PlayerCharacter, NiAVObject, NiNode: EXE_RTTI STANDIN; only the members used here are declared
// MiddleHighProcessData, charController, bhkCharacterController, hkpCharacterContext, hkpCharacterStateManager, hkpCharacterState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// CHARACTER_FLAGS, kQuadruped, kSupport, hkpCharacterStateType, kInAir, stateManager, currentState, context, flags, wantState, fallStartHeight, fallTime, SetRotationZ, GetPolarAngle, UpdateRigidConstraints: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, NiPoint3::NiPoint3, NiPoint3::operator-, NiPoint3::operator*=, hkVector4, quad, NiMatrix3, entry, NiTransform, rotate, translate, scale, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KNOCK_STATE_ENUM, kNormal, kExplode, kExplodeLeadIn, kOut, kOutLeadIn, kQueued, kGetUp, ACTOR_LIFE_STATE, kEssentialDown, lifeState, knockState, GetKnockState, GetLifeState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveChange, PauseCurrentDialogue, GetFaceGenAnimationData, GetCurrent3D, IsDead, GetPositionImpl, a_applyCenterOffset, extraList, boolBits, grabbedObject, BSPointerHandle, _handle, ObjectRefHandle, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in merged units
// data, FixedStrings, FixedStrings::GetSingleton, FixedStrings::npcRoot, FixedStrings::npcHead, FixedStrings::npcSpine, FixedStrings::npcSpine1, FixedStrings::npcNeck, BGSBodyPart, BGSBodyPartData, BSFaceGenAnimationData, ExtraDataList, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, BSHandleRefObject, BSTEventSink, MagicTarget, postUpdateDispelList, IAnimationGraphManagerHolder, ActorValueOwner, ActorState, ActorState1, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// a_actor, a_notEssential, a_changeFlags, a_name, a_angle, a_rhs, a_scalar, a_x, a_y, a_z, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBodyPart, GetBodyPartData, nodeName: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged units skyrim_shared/actors/BGSBodyPartData.cpp and skyrim_shared/actors/Actor_671af0.cpp
// GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit gamebryo/nimain/NiAVObject.cpp
// SetRagDollData, GetCharController, IsParalyzed: SYMBOLS(tesv-2013-map); as in merged units
// Setting: from bsmain/Setting_675110.h, labelled there
// IsTaskPoolRequired, g_taskQueue3242650, g_player3230778, g_secondsSinceLastFrame3275608, g_havokToGame17f423c, g_explodeDownTimeSetting20a9c30: GUESS(low); as in merged units
// ActorProcess::UpdateKnockState723b60, middleHigh, knockTimer, GetController, kTorso, kParalyzedBit, IsQuadruped: GUESS(low)
// FindBone736190, Function69e080, Function735c20, Function6b7c40, Function6b8190, Function668380, Function106b620, Function424410: GUESS(low)
// GraphVisitor_6b7c40, GraphVisitor_6b8190, result, a_visitor: GUESS(low); the visitor types are named as in gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// ApplyWantedState, GetState, SetKnockState, GetGrabbedObject, Enter, ElementAt, refCount, presence, lockOwner, lockCount: GUESS(low)
// GetReal, ToNiPoint3, real, point, a_vector, a_scale: GUESS(low); as in bshavok/bhkCharRigidBodyController_1099c20.h
// a_knockState, a_index, a_ref, a_root, a_recursive, a_position, a_controller: GUESS(low)
// a_ragdoll, a_enable, a_immediate, a_unk1, a_unk2, a_unk3, Slot<index>, unk<offset>: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// bhkCharacterController::GetFallDistance: SYMBOLS(tesv-2013-map); that the function at 0x1064a70 is that method is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsmain/Setting_675110.h"
#include "../../skyrim_shared/actors/TESForm_2b67f0.h"
#include "../../bscore/BSFixedString.h"

class Actor;
class TESObjectREFR;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    // The direction seen from above, as an angle.
    float GetPolarAngle() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    virtual ~NiAVObject();

    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_recursive);  // callee at 0xfddac0
    void UpdateRigidConstraints(bool a_unk1, bool a_unk2, bool a_unk3);                                  // callee at 0x105a360

    std::uint8_t unk008[0x74];  // 008
    NiTransform  world;         // 07C
    std::uint8_t unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject, world) + offsetof(NiTransform, translate) == 0xA0, "world translation offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The array of a node's children.
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    // The entry at a position, null behind the used part of the array.
    NiAVObject* ElementAt(std::uint32_t a_index) const { return _freeIdx <= a_index ? nullptr : _data[a_index]; }

    NiAVObject**  _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "children offset");

// Whether a bone below the root, or the root itself without a name, faces upwards.
bool Function106b620(NiAVObject* a_root, const char* a_name);  // callee at 0x106b620

// The shared table of names. Partial view: only the bones used here are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedString npcRoot;        // 000
    std::uint64_t unk008;         // 008
    BSFixedString npcHead;        // 010
    std::uint64_t unk018;         // 018
    BSFixedString npcSpine;       // 020
    BSFixedString npcSpine1;      // 028
    std::uint8_t  unk030[0x208];  // 030
    BSFixedString npcNeck;        // 238
};
static_assert(offsetof(FixedStrings, npcSpine1) == 0x28, "npcSpine1 offset");
static_assert(offsetof(FixedStrings, npcNeck) == 0x238, "npcNeck offset");

struct hkVector4
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128 quad = a_vector.quad;
    NiPoint3     point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

class bhkCharacterController;

enum class hkpCharacterStateType : std::int32_t
{
    kInAir = 2
};

// One state a character can be in.
class hkpCharacterState
{
public:
    virtual ~hkpCharacterState();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Enter(bhkCharacterController* a_controller);  // 08
};

class hkpCharacterStateManager
{
public:
    hkpCharacterState* GetState(hkpCharacterStateType a_type) const;  // callee at 0xb98550
};

struct hkpCharacterContext
{
    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint8_t              unk00[0x18];   // 00
    hkpCharacterStateManager* stateManager;  // 18
    hkpCharacterStateType     currentState;  // 20
    std::uint8_t              unk24[0x14];   // 24
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

enum CHARACTER_FLAGS : std::uint32_t
{
    kQuadruped = 1u << 0,
    kSupport = 1u << 8
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void Slot01();
    virtual void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const;  // 02

    void ApplyWantedState();  // callee at 0x1065f00
    float GetFallDistance() const;  // compared: 0x1064a70, in bshavok/bhkCharacterController_1064a70.cpp

    bool IsQuadruped() const { return (flags & kQuadruped) != 0; }

    std::uint8_t          unk008[0x1D8];    // 008
    hkpCharacterContext   context;          // 1E0
    std::uint32_t         flags;            // 218
    hkpCharacterStateType wantState;        // 21C
    std::uint8_t          unk220[0x20];     // 220
    float                 fallStartHeight;  // 240
    float                 fallTime;         // 244
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "context offset");
static_assert(offsetof(bhkCharacterController, fallStartHeight) == 0x240, "fallStartHeight offset");

// The bone that carries a body part.
class BGSBodyPart
{
public:
    BSFixedString nodeName;  // 00
};

class BGSBodyPartData
{
public:
    static constexpr std::int32_t kTorso = 0;

    BGSBodyPart* GetBodyPart(std::int32_t a_type) const;  // callee at 0x38b720
};

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_enable, bool a_immediate);  // callee at 0x424410
};

class ExtraDataList
{
public:
    void SetRagDollData(TESObjectREFR* a_ref);  // callee at 0x161fb0

    void*         data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle();

    bool operator==(const BSPointerHandle& a_rhs) const { return _handle == a_rhs._handle; }

    std::uint32_t _handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Asks each graph whether it drives a ragdoll.
struct GraphVisitor_6b7c40
{
    bool result = false;  // 00
};

// Takes each graph out of its ragdoll.
struct GraphVisitor_6b8190
{
    bool result = false;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    void Function6b7c40(GraphVisitor_6b7c40& a_visitor);  // callee at 0x6b7c40
    void Function6b8190(GraphVisitor_6b8190& a_visitor);  // callee at 0x6b8190
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};
static_assert(sizeof(BSTEventSink) == 0x8, "BSTEventSink size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* GetCurrent3D() const;  // 70

    NiAVObject*     Get3D2() const;     // callee at 0x2ebce0
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t  unk040[0x30];  // 040
    ExtraDataList extraList;     // 070
    std::uint8_t  unk088[0x18];  // 088
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kEssentialDown = 7
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0,
    kExplode = 1,
    kExplodeLeadIn = 2,
    kOut = 3,
    kOutLeadIn = 4,
    kQueued = 5,
    kGetUp = 6
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;
    ACTOR_LIFE_STATE lifeState : 4;
    KNOCK_STATE_ENUM knockState : 3;
    std::uint32_t    unk28 : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class ActorState
{
public:
    virtual ~ActorState();

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    KNOCK_STATE_ENUM GetKnockState() const { return actorState1.knockState; }
    void             SetKnockState(KNOCK_STATE_ENUM a_knockState) { actorState1.knockState = a_knockState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr std::uint32_t kParalyzedBit = 31;

    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    NiAVObject*             FindBone736190(NiAVObject* a_root, const char* a_name);  // callee at 0x736190
    void                    SetRotationZ(float a_angle);                             // callee at 0x6740b0
    BGSBodyPartData*        GetBodyPartData() const;                                 // callee at 0x671af0
    bhkCharacterController* GetCharController() const;                               // callee at 0x675310
    bool                    Function69e080();                                        // callee at 0x69e080
    void                    Function735c20(bool a_ragdoll);                          // callee at 0x735c20

    bool             IsParalyzed() const { return ((boolBits >> kParalyzedBit) & 1) != 0; }

    std::uint8_t     unk0D0[0x18];    // 0D0
    std::uint32_t    boolBits;        // 0E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "boolBits offset");

class PlayerCharacter : public Actor
{
public:
    std::uint8_t    unk0F0[0x7E8];  // 0F0
    ObjectRefHandle GetGrabbedObject() const { return grabbedObject; }

    ObjectRefHandle grabbedObject;  // 8D8
};
static_assert(offsetof(PlayerCharacter, grabbedObject) == 0x8D8, "grabbedObject offset");

class TaskQueueInterface
{
public:
    void Function668380(Actor* a_actor);  // callee at 0x668380
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

class MiddleHighProcessData
{
public:
    std::uint8_t            unk000[0x250];   // 000
    bhkCharacterController* charController;  // 250
    std::uint8_t            unk258[0x58];    // 258
    float                   knockTimer;      // 2B0, the seconds left on the ground
};
static_assert(offsetof(MiddleHighProcessData, charController) == 0x250, "charController offset");
static_assert(offsetof(MiddleHighProcessData, knockTimer) == 0x2B0, "knockTimer offset");

class ActorProcess
{
public:
    // Moves an actor that was knocked down on to its next knock state.
    void UpdateKnockState723b60(Actor* a_actor);  // compared: 0x723b60

    bhkCharacterController* GetController() const { return middleHigh ? middleHigh->charController : nullptr; }

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "middleHigh offset");

extern Setting             g_explodeDownTimeSetting20a9c30;      // rva: 0x20a9c30
extern PlayerCharacter*    g_player3230778;                      // data at 0x3230778
extern TaskQueueInterface* g_taskQueue3242650;                   // data at 0x3242650
extern float               g_secondsSinceLastFrame3275608;       // data at 0x3275608
extern const float         g_havokToGame17f423c;                 // data at 0x17f423c, game units in one unit of the physics world
