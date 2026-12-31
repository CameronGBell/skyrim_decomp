// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; names from sibling PDB facts; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDoorHavokController: EXE_RTTI
// BSDoorHavokController::Activate_737a70, BSDoorHavokController::Restart, a_door, g_rtti3244348, TESObjectREFR::Slot00 to TESObjectREFR::Slot6F, unk34: GUESS(low)
// bFirst: SYMBOLS(fo4-pdb); as in gamebryo/nianimation/BSDoorHavokController_737a20.h
// NiObjectNET::GetController: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// NiObject, NiRTTI, NiStream, NiCloningProcess: from gamebryo/nimain/NiObject.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// NiTimeController, NiObjectNET, NiAVObject, NiNode, TESObjectREFR, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the slots and members up to the ones used here
// Start, Stop, Update, SetTarget, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, kActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetActive: GUESS(low); as in gamebryo/nianimation/NiTimeController_ef7cf0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:191 resembles NiTimeController::SetActive (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "../../skyrim/magic/TESObjectREFR_5cd6b0.h"

class NiTimeController;

class NiObjectNET : public NiObject
{
public:
    // Finds the attached controller of the given type; callee at 0xeeb7a0.
    NiTimeController* GetController(const NiRTTI* a_rtti) const;
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 3
    };

    NiTimeController();  // callee at 0xef8230

    virtual void Start(float a_time);               // 25
    virtual void Stop();                            // 26
    virtual void Update(float a_time);              // 27
    virtual void SetTarget(NiObjectNET* a_target);  // 28

    // Sets or clears the active flag.
    void SetActive(bool a_active)
    {
        if (a_active) {
            flags |= kActive;
        } else {
            flags &= ~kActive;
        }
    }

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(offsetof(NiTimeController, flags) == 0x10, "NiTimeController::flags offset");
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

class BSDoorHavokController : public NiTimeController
{
public:
    // The engine heap; a failed request leaves the controller unbuilt.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // The same state as the compared constructor at 0x737a20.
    BSDoorHavokController() : bFirst(false) {}

    // Switches the controller on as if it had not run before.
    void Restart()
    {
        SetActive(true);
        bFirst = true;
    }

    static void Activate_737a70(TESObjectREFR* a_door);  // compared: 0x737a70

    bool bFirst;  // 48
};
static_assert(offsetof(BSDoorHavokController, bFirst) == 0x48, "BSDoorHavokController::bFirst offset");
static_assert(sizeof(BSDoorHavokController) == 0x50, "BSDoorHavokController size");

extern const NiRTTI g_rtti3244348;  // 0x3244348; the type record of BSDoorHavokController
