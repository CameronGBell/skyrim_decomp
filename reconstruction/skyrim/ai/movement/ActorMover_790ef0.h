// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: declarations and inline helpers as in reconstruction/skyrim/ai/movement/ActorMover_790c30.h, which adapted them from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, afAngleTolerance, pActor, TESObjectREFR, Actor, GetHeading, QMovementControllerNPC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLocation, uiClientData, BSPathingStart, BSPathingGoal, SetLocation, SetFaceTarget, BSPathingFaceTarget, FACE_TARGET_TYPE, FACE_TARGET_NONE, FACE_TARGET_ANGLE, eType, Point, fAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest, SetOrigin, SetDestination, PathingRequestRotate, Pathing, MakePathingLocation, NiPoint3, Start, Goal, Location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementInterface, MovementControllerNPC, RegisterInterface, GetInterface, IMovementSetGoal, SetGoal, BSTSmartPointer, Acquire, Release, GetPtr, pPtr, IncRef, DecRef, uiRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Slot<number>, unk<offset>, fAngleTolerance, fDefaultAngleTolerance, kDegToRad, g_pathing31df208, abUnknown: GUESS(low); names chosen here
// ActorMover::RequestRotateActorToPoint, arTarget, FACE_TARGET_POINT, FACE_TARGET_POINT_IN_AIR: GUESS(low); named after what the compared function does with them
// GetPolarAngle: CRASHLOGGER_PDB(59818@2026.10.24); the name of the accepted unit gamebryo/nimain/NiPoint3_edbdc0.cpp
// parentCell, MagicTarget, ActorValueOwner, ActorState, actorState1, actorState2, ActorState1, sitSleepState, flyState, TESObjectCELL, lifeState, knockState, meleeAttackState, FLY_STATE and its values: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// NiPoint3::operator-, GetLocation: GUESS(low); inline helpers written here
// MemoryManager: from bscore/MemoryManager.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 holds the same helper as NiPoint3::operator= (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:57 holds the same helper as BSTSmartPointer::~BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 holds the same helper as BSTSmartPointer::Release (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cf600.cpp:127 holds the same helper as BSPathingRequest::IncRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:305 holds the same helper as BSPathingRequest::DecRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d852d0.cpp:407 holds the same helper as BSPathingGoal::SetLocation (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162 holds the same helper as BSTSmartPointer::Acquire (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_f_f4_mbsintrusiverefcounted-bsscraparray-bstarray-nipoint3.cpp:79 holds the same helper as BSTSmartPointer::BSTSmartPointer (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_3_o2.cpp:358 holds the same helper as MovementControllerNPC::DecRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_d_f4.cpp:291 holds the same helper as MovementControllerNPC::IncRef (as recorded in ActorMover_790c30.h; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (as recorded in ActorMover_790c30.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: inline helpers adapted from the Fallout 4 sibling files cited above. The origin check reports NiPoint3::operator- (src/RE/N/NiPoint3.cpp:33) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_0_o2.cpp:452 resembles BSPathingRequest::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IsFlying, NiPoint3::NiPoint3, GetFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TypeString, angle, location: GUESS(low)
// TESForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling declares the same class
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../combat/Setting.h"
#include "../../../skyrim_shared/refs/BSHandleRefObject.h"

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float afX, float afY, float afZ) : x(afX), y(afY), z(afZ) {}
    NiPoint3& operator=(const NiPoint3& arPoint)
    {
        x = arPoint.x;
        y = arPoint.y;
        z = arPoint.z;
        return *this;
    }
    NiPoint3 operator-(const NiPoint3& arPoint) const { return NiPoint3(x - arPoint.x, y - arPoint.y, z - arPoint.z); }

    // The compass direction in which the vector points.
    float GetPolarAngle() const;  // external: 0xedbdc0

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Holds one reference to an object that counts its own.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* apPtr) : pPtr(apPtr) { Acquire(apPtr); }
    BSTSmartPointer(const BSTSmartPointer& arspOther) : pPtr(arspOther.pPtr) { Acquire(arspOther.pPtr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& arspOther) : pPtr(arspOther.GetPtr())
    {
        Acquire(arspOther.GetPtr());
    }
    ~BSTSmartPointer() { Release(pPtr); }

    T* GetPtr() const { return pPtr; }
    T* operator->() const { return pPtr; }

private:
    static void Acquire(T* apPtr)
    {
        if (apPtr) {
            apPtr->IncRef();
        }
    }

    static void Release(T* apPtr)
    {
        if (apPtr && apPtr->DecRef() == 1) {
            delete apPtr;
        }
    }

    T* pPtr;
};

class Actor;

// A place on the navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();                                       // external: 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& arLoc);  // external: 0x11b6ae0

    std::uint8_t unk00[0x2B];   // 00
    std::uint8_t uiClientData;  // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path begins.
class BSPathingStart
{
public:
    void SetLocation(const BSPathingLocation& arDestination) { Location = arDestination; }

    BSPathingLocation Location;  // 00
    std::uint64_t unk30;         // 30
};

// Which way to look at the end of a path.
struct BSPathingFaceTarget
{
    enum FACE_TARGET_TYPE
    {
        FACE_TARGET_NONE = 0,
        FACE_TARGET_ANGLE = 1,
        FACE_TARGET_POINT = 2,        // for an actor on the ground
        FACE_TARGET_POINT_IN_AIR = 3  // for a flying actor
    };

    FACE_TARGET_TYPE eType;    // 00
    NiPoint3 Point;            // 04
    float fAngle;              // 10
    float fAngleTolerance;     // 14
};
static_assert(sizeof(BSPathingFaceTarget) == 0x18, "BSPathingFaceTarget size");

// Where a path has to end.
class BSPathingGoal
{
public:
    // Takes the place over but keeps the client data.
    void SetLocation(const BSPathingLocation& arDestination)
    {
        std::uint8_t ucClientData = Location.uiClientData;
        Location = arDestination;
        Location.uiClientData = ucClientData;
    }

    void SetFaceTarget(const BSPathingFaceTarget& arTarget);  // external: 0x11cb0e0

    std::uint32_t unk00[4];      // 00
    BSPathingLocation Location;  // 10
};

// What an actor asks of the path search.
class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();  // 00

    // The count is shared by several threads. DecRef gives the count from before the call.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedExchangeAdd(&uiRefCount, -1); }  // atomic: other threads release references too

    void SetOrigin(const BSPathingLocation& arOrigin) { Start.SetLocation(arOrigin); }
    void SetDestination(const BSPathingLocation& arDestination) { Goal.SetLocation(arDestination); }

    long uiRefCount;           // 008
    std::uint32_t unk00C;      // 00C
    BSPathingStart Start;      // 010
    BSPathingGoal Goal;        // 048
    std::uint64_t unk088[15];  // 088
};
static_assert(offsetof(BSPathingRequest, Goal) == 0x48, "BSPathingRequest::Goal offset");

// Asks to turn on the spot.
class PathingRequestRotate : public BSPathingRequest
{
public:
    PathingRequestRotate();  // external: 0x4f8fc0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(PathingRequestRotate) == 0x100, "PathingRequestRotate size");

class Pathing
{
public:
    // The place on the mesh where an actor stands.
    BSPathingLocation MakePathingLocation(const Actor* apActor);  // external: 0x4d71a0
};

extern Pathing* g_pathing31df208;  // external: 0x31df208

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 0
};

// The part of a movement controller that takes goals.
class IMovementSetGoal : public IMovementInterface
{
public:
    virtual bool SetGoal(const BSTSmartPointer<BSPathingRequest>& arRequest) = 0;  // 1

    static const BSFixedString TypeString;  // external: 0x3350980
};

// Moves a character; the parts of it are found by their names.
class MovementControllerNPC : public IMovementInterface
{
public:
    virtual bool RegisterInterface(const BSFixedString& arInterfaceType, IMovementInterface& arInterface);  // 1
    virtual IMovementInterface* GetInterface(const BSFixedString& arInterfaceType);                         // 3; the compiler puts overloads in reverse order
    virtual const IMovementInterface* GetInterface(const BSFixedString& arInterfaceType) const;             // 2

    // The count is shared by several threads. DecRef gives the count from before the call.
    void IncRef() { _InterlockedIncrement(&uiRefCount); }
    long DecRef() { return _InterlockedExchangeAdd(&uiRefCount, -1); }  // atomic: other threads release references too

    long uiRefCount;  // 08
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL;

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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

    const NiPoint3& GetLocation() const { return location; }

    std::uint64_t unk30[3];  // 30
    NiPoint3 angle;          // 48
    NiPoint3 location;       // 54
    TESObjectCELL* parentCell;        // 60
    std::uint64_t unk68[7];  // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that magic can act on.
class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint64_t unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1,
    kCruising = 2,
    kHovering = 3,
    kLanding = 4,
    kPerching = 5,
    kAction = 6
};

struct ActorState1
{
    std::uint32_t unk00 : 14;
    std::uint32_t sitSleepState : 4;
    FLY_STATE flyState : 3;
    std::uint32_t lifeState : 4;
    std::uint32_t knockState : 3;
    std::uint32_t meleeAttackState : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// How an actor stands, lives and flies.
class ActorState
{
public:
    virtual ~ActorState();

    // A perching actor has something under its feet.
    bool IsFlying() const { return actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching; }

    ActorState1 actorState1;    // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual float GetHeading(bool abUnknown) const;  // A4

    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // external: 0x6a51b0
};

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting fDefaultAngleTolerance;  // external: 0x20a0e90, in degrees
extern const float kDegToRad;               // external: 0x18121c8

// Sends an actor's wishes to the movement system.
class ActorMover
{
public:
    virtual ~ActorMover();

    // Turns the actor to the point; false when it looks that way already.
    bool RequestRotateActorToPoint(const NiPoint3& arTarget, float afAngleTolerance);  // compared: 0x790ef0

    Actor* pActor;  // 08
};
