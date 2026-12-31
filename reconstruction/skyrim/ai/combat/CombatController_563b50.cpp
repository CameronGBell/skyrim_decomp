// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names; the pinned image listing; the merged combat units named in the header).
// Code origin: adapted in part; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x563b50 CombatController::UpdateCurrentAim
// CI hash: 0x563b50 ?UpdateCurrentAim@CombatController@@QEAAXXZ
// Adapted bodies: UpdateAimControllers from the merged skyrim/ai/combat/CombatController563a50.cpp; those named in the .h; BSSpinLockGuard::~BSSpinLockGuard and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), which stand in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h; NiPointer::~NiPointer and NiRefObject::DecRefCount, with the form of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp and include/RE/N/NiSmartPointer.h (MIT) and of the sibling files that gamebryo/nimain/NiPointer.h names, where they stand; BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), which stands in bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "CombatController_563b50.h"

// Guesses: the bit a controller must have, the bit it must not have, and the bits that stop the looking and widen the tolerance.
constexpr std::uint32_t kUsableBit = 0;
constexpr std::uint32_t kExcludedBit = 1;
constexpr std::uint32_t kBlockingBit = 4;
constexpr std::uint32_t kWideBit = 7;

// Guess: picks the usable aim controller with the highest value for each of the two priorities.
inline void CombatController::UpdateAimControllers()
{
    BSSpinLockGuard      guard(aimControllerLock);
    CombatAimController* best1 = nullptr;
    std::uint32_t        bestValue1 = 0;
    CombatAimController* best2 = nullptr;
    std::uint32_t        bestValue2 = 0;
    for (std::uint32_t i = 0; i < aimControllers.QSize(); ++i) {
        CombatAimController* controller = aimControllers[i];
        if (controller->IsFlagClear(kExcludedBit) && controller->IsFlagSet(kUsableBit)) {
            const std::uint32_t value2 = controller->Function80a290(controller->priority2);
            if (value2 > bestValue2) {
                bestValue2 = value2;
                best2 = controller;
            }
            const std::uint32_t value1 = controller->Function80a290(controller->priority1);
            if (value1 > bestValue1) {
                bestValue1 = value1;
                best1 = controller;
            }
        }
    }
    currentAimController = best1;
    previousAimController = best2;
}

// The larger of two numbers.
static inline float Larger(float a_first, float a_second)
{
    if (a_first > a_second) {
        return a_first;
    }
    return a_second;
}

// Turns the attacker's look to the aim point, or ends the looking.
inline void CombatController::UpdateLooking()
{
    // Radians in one degree.
    constexpr float kRadiansPerDegree = 0.0174532924f;

    const CombatActorLock attacker(GetAttacker());
    Actor* const          actor = attacker.actor;
    if (actor) {
        if (previousAimController && !previousAimController->IsFlagSet(kBlockingBit)) {
            float tolerance = actor->race->aimAngleTolerance;
            if (!(tolerance > g_value20a0e80)) {
                tolerance = g_value20a0e80;
            }
            tolerance *= kRadiansPerDegree;
            if (previousAimController->IsFlagSet(kWideBit)) {
                tolerance = Larger(tolerance, actor->Function6ade00());
            }
            actor->LookAt(previousAimController->point, tolerance, g_minRotationSpeed20a3d30, g_rotationAccelerationMult20a3d78);
        } else {
            actor->Function6a6c90();
        }
    }
}

// Chooses the aim controllers again and, when the choice changed or was made now, moves the look.
void CombatController::UpdateCurrentAim()
{
    CombatAimController* const previous = previousAimController;
    UpdateAimControllers();
    if (previous != previousAimController || (previousAimController && previousAimController->GetUpdateTime() == g_clock324430c)) {
        UpdateLooking();
    }
}
