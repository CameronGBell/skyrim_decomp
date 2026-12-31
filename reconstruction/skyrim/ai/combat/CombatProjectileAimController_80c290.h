// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the image's run-time type information; the merged CombatAreaStandard_80f1f0.h with the Fallout 3 and Fallout 4 siblings, named by the origin check only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatProjectileAimController, CombatAimController: STANDIN EXE_RTTI; NiRefObject, NiPoint3, AITimer: from CombatAreaStandard_80f1f0.h, labelled there
// CombatObject: from CombatAreaStandard_80f1f0.h
// mcaster, P, combat_control, target, priority1, priority2, flags, timer: CRASHLOGGER_PDB(59818@2026.10.24); as in CombatAimController
// NiPointer, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimeStamp: CRASHLOGGER_PDB(59818@2026.10.24); the type of that name has the same size, its use for unkB0 and unkC0 is a guess
// AITimeStamp::timeStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController::RegisterController: GUESS(low); as in the merged CombatController_562800.h
// CombatProjectileAimController::Clone, Attach, object, data, clone, point, targetPoint, firePoint, delta, extraRadius, Slot05 to Slot08, a_controller, a_rhs, a_value, a_object, a_size, a_block, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_e_f4.cpp:538 resembles CombatProjectileAimController::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../bscore/MemoryManager.h"
#include "CombatAreaStandard_80f1f0.h"

class CombatAimController;
class MagicCaster;

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c

class CombatController
{
public:
    void RegisterController(CombatAimController* a_controller);  // callee at 0x562800
};

// A shared text.
class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();                           // declared only

    const char* data;  // 00
};

// Holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // The pointer is set first and set again with the reference, as in the merged gamebryo/nimain/NiPointer_f55f10.h.
    NiPointer(const NiPointer& a_rhs) :
        object(a_rhs.object)
    {
        Attach(a_rhs.object);
    }
    ~NiPointer();  // declared only

    void Attach(T* a_object)
    {
        if (a_object) {
            // the count is shared between threads
            _InterlockedIncrement(&a_object->refCount);
        }
        object = a_object;
    }

    T* object;  // 00
};

// guess: a point in game time. The two members of this type may be another structure that holds one number.
struct AITimeStamp
{
    float timeStamp;  // 0
};
static_assert(sizeof(AITimeStamp) == 0x4, "AITimeStamp size");

class CombatAimController : public CombatObject
{
public:
    CombatAimController(const CombatAimController& a_rhs) = default;
    ~CombatAimController() override;  // 00, declared only

    std::uint32_t GetObjectType() override;  // 02, declared only
    virtual void  Slot05();                  // 05
    virtual void  Slot06();                  // 06
    virtual void  Slot07();                  // 07
    virtual void  Slot08();                  // 08

    // Makes a copy that belongs to the same combat controller.
    virtual CombatAimController* Clone() const;  // 09

    MagicCaster*      mcaster;         // 10
    NiPoint3          P;               // 18
    CombatController* combat_control;  // 28
    std::uint32_t     target;          // 30
    std::uint32_t     priority1;       // 34
    std::uint32_t     priority2;       // 38
    std::uint32_t     flags;           // 3C
    AITimer           timer;           // 40
};
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");

// Aims a projectile. Which of the plain numbers belong together is a guess, except for the points that other merged units use.
class CombatProjectileAimController : public CombatAimController
{
public:
    CombatProjectileAimController(const CombatProjectileAimController& a_rhs) = default;
    ~CombatProjectileAimController() override;  // 00, declared only

    CombatAimController* Clone() const override;  // 09, compared: 0x80c290

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void*                  unk48;           // 48
    std::uint32_t          unk50;           // 50
    std::uint32_t          unk54;           // 54
    std::uint32_t          unk58;           // 58
    NiPoint3               point;           // 5C
    NiPoint3               unk68;           // 68
    NiPoint3               targetPoint;     // 74
    NiPoint3               firePoint;       // 80
    NiPoint3               delta;           // 8C
    std::uint32_t          unk98;           // 98
    float                  extraRadius;     // 9C
    std::uint32_t          unkA0;           // A0
    NiPointer<NiRefObject> unkA8;           // A8
    AITimeStamp            unkB0;           // B0
    std::uint32_t          unkB4;           // B4
    std::uint32_t          unkB8;           // B8
    std::uint32_t          unkBC;           // BC
    AITimeStamp            unkC0;           // C0
    BSFixedString          unkC8;           // C8
};
static_assert(offsetof(CombatProjectileAimController, extraRadius) == 0x9C, "CombatProjectileAimController::extraRadius offset");
static_assert(sizeof(CombatProjectileAimController) == 0xD0, "CombatProjectileAimController size");
