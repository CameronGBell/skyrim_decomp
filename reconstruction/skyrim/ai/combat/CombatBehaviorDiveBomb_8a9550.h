// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; names and bodies of the public Fallout 4 sibling, through the included headers and in Unitize and Cross; sibling files named by the origin check, not opened; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: NiRefObject::NiRefObject, NiRefObject::IncRefCount and NiRefObject::DecRefCount, as in skyrim/ai/combat/CombatMagicCaster_833410.h; RandomFloat and CurrentController, from skyrim/ai/combat/CombatPath.h; CombatActorLock, NiPointer::operator= and NiPointer::~NiPointer, run through skyrim/ai/combat/CombatActorRef.h; Setting::GetFloat, through skyrim/ai/combat/Setting.h (CommonLibSSE-NG, MIT); the NiPoint3 constructors, operator-, operator* and SqrLength, through gamebryo/nimain/NiPoint3_2dfa60.h (CommonLibSSE-NG, MIT); Unitize, shaped as NiPoint3::Unitize in gamebryo/nimain/NiPoint3_f23b90.h, and Cross, shaped as NiPoint3::Cross in gamebryo/nimain/NiPoint3_f274e0.h, both after momusdigital/f4_decomp@ac7151ed (CC0-1.0); Add, from skyrim_shared/pathfinding/FreeFunction_504230.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp:8 (NiPoint3::Cross, by way of gamebryo/nimain/NiPoint3_f274e0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155 (NiPoint3::Unitize, by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7 (NiPoint3::Unitize, by way of gamebryo/nimain/NiPoint3_f23b90.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140950000_9_f5_mnipoint3.cpp:39 resembles Unitize (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2_2.cpp:997 resembles Cross (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410e0b20.cpp:359 resembles Cross (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:1190 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:937 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b4a90.cpp:54 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/distantlodshaderproperty.cpp:754 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshaderproperty.cpp:1124 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:29 resembles NiRefObject::DecRefCount (found by the origin check; not opened; nothing was adapted from it; MIT)
// CombatBehaviorDiveBomb, DiveBombSpeedController, CombatPathSpeedController, CombatObject: EXE_RTTI STANDIN; partial views, only what the compared code uses is declared
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CombatPath, CombatPath::Start, CombatPathUtilities::CreatePath, CombatUtilities, CombatUtilities::CalculateAnticipatedLocation, CombatInventory::optimalMinRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged units of this folder
// ObjectRefHandle, Cross: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// CombatInventory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in CombatActorRef.h
// Unitize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in gamebryo/nimain/NiPoint3_f23b90.h
// CurrentController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in skyrim/ai/combat/CombatPath.h
// CombatBehaviorController, CombatBehaviorController::combatController, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorDiveBomb::Enter, CombatBehaviorDiveBomb::path, CombatPath::SetSpeedController, DiveBombSpeedController::targetHandle, NiRefObject::refCount, CombatPathSpeedController::UpdateSpeed, Add, RandomFloat, StaticSingleton, StaticSingleton::Op1ea850, Single_1ea850, g_refObjectCount331c620, g_unitZ20ced68, unk00, unk000, a_path, a_point, a_left, a_right, a_sum, a_target, a_actor, a_minimum, a_maximum: GUESS(low)
// CombatActorLock, CombatController, NiPointer, CombatBehaviorThread, g_currentThread_tls_0x6a0, fCombatAnticipateTime, fCombatDiveBombOffsetPercent: declared and labelled in the included headers; the two settings are called what their own names say in the image
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "bscore/MemoryManager.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"
#include "Setting.h"

// CombatPath.h, which has CurrentController, RandomFloat, StaticSingleton and CombatPathUtilities, cannot be included here:
// it brings CombatController.h, which defines BSHandleRefObject, Actor and NiPointer again beside CombatActorRef.h.

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

// Makes the vector one unit long, or zero when it is too short for that.
inline void Unitize(NiPoint3& a_point)
{
    const float length = std::sqrt(a_point.SqrLength());
    if (length > 1e-6f) {
        const float inverse = 1.0f / length;
        a_point.x *= inverse;
        a_point.y *= inverse;
        a_point.z *= inverse;
    } else {
        a_point.x = 0.0f;
        a_point.y = 0.0f;
        a_point.z = 0.0f;
    }
}

// The vector at right angles to two others.
inline NiPoint3 Cross(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return NiPoint3(a_left.y * a_right.z - a_left.z * a_right.y, a_left.z * a_right.x - a_left.x * a_right.z, a_left.x * a_right.y - a_left.y * a_right.x);
}

// Adds a point to another component by component.
inline void Add(NiPoint3& a_sum, const NiPoint3& a_point)
{
    a_sum.x += a_point.x;
    a_sum.y += a_point.y;
    a_sum.z += a_point.z;
}

// The number of reference counted objects alive.
extern long g_refObjectCount331c620;

// The unit vector along the vertical axis.
extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68

// The reference counted base of the engine objects.
class NiRefObject
{
public:
    // Starts unreferenced and counts itself.
    NiRefObject() : refCount(0)
    {
        // the total is shared between threads
        _InterlockedIncrement(&g_refObjectCount331c620);
    }

    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Adds one reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                     // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);  // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04
};

class CombatPath;

// Sets how fast a path is followed.
class CombatPathSpeedController : public CombatObject
{
public:
    virtual void UpdateSpeed(CombatPath* a_path);  // 05

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

// A handle of any reference, made from the handle of an actor.
struct ObjectRefHandle
{
    // An actor is a reference, too, so its handle can be taken over.
    ObjectRefHandle(const ActorHandle& a_actor) : handle(a_actor.handle) {}

    std::uint32_t handle;  // 00
};

// Sets the speed of a dive at a target.
class DiveBombSpeedController : public CombatPathSpeedController
{
public:
    // Remembers the target of the dive.
    explicit DiveBombSpeedController(ObjectRefHandle a_target) : targetHandle(a_target) {}

    std::uint32_t GetObjectType() override;                        // 02
    void          SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03, compared in the merged unit of 0x8ae830
    void          UpdateSpeed(CombatPath* a_path) override;        // 05, compared in the merged unit of 0x8ae960

    ObjectRefHandle targetHandle;  // 10
};
static_assert(sizeof(DiveBombSpeedController) == 0x18, "DiveBombSpeedController size");

// A way through the world that a fighting actor follows.
class CombatPath : public CombatObject
{
public:
    void Start();                                                     // callee at 0x8d9000
    void SetSpeedController(CombatPathSpeedController* a_controller);  // callee at 0x8d9500
};

// Makes paths to actors and places.
class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* a_actor, const NiPoint3& a_location, float a_distance, std::uint32_t a_flags);  // callee at 0x8eca50
};

class CombatUtilities
{
public:
    static void CalculateAnticipatedLocation(const Actor* a_actor, float a_time, NiPoint3& a_position);  // callee at 0x869020
};

// The weapons and spells of a fighting actor, in part.
class CombatInventory
{
public:
    std::uint8_t unk000[0x1A0];  // 000
    float        optimalMinRange;  // 1A0
};

class CombatBehaviorController
{
public:
    void*             unk00[4];          // 00
    CombatController* combatController;  // 20
};

// The combat controller of the running behavior.
inline CombatController* CurrentController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// The game's random number generator.
class Single_1ea850;
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

// A random number between two bounds.
inline float RandomFloat(float a_minimum, float a_maximum)
{
    constexpr float kStep = 2.3283064365386963e-10f;
    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    const std::uint32_t  value = GetRandomNumber(generator, 0xFFFFFFFF);
    return static_cast<float>(value) * (a_maximum - a_minimum) * kStep + a_minimum;
}

// The flying attack that dives at the target.
class CombatBehaviorDiveBomb
{
public:
    void Enter();  // compared: 0x8a9550

    NiPointer<CombatPath> path;  // 00
};
