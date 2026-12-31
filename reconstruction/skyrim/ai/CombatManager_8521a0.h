// Source exposure: mixed (the pinned image listing; a sibling body, named below; names from skyrim/ai/CombatManager.h, skyrim/ai/Actor.h, bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except CombatController::operator new, whose body is credited to the sibling source named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258
// Adapted bodies: CombatController::operator new, the body of momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d9f8b0.cpp:258 (CC0-1.0)
// CombatManager, CombatGroup, Function8521a0, Function818f00, Function819730, Function8198e0, CombatController, Actor, combatController, combatGroup, a_attacker: from skyrim/ai/CombatManager.h and skyrim/ai/Actor.h, labelled there
// MemoryManager, Instance, Allocate, AutoMemContext: from bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
// CombatController::operator new: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its body is the one named under Adapted bodies
// kCombatMemContext, a_size, a_group, context, controller, current: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "CombatManager.h"

// guess: the allocation context for what a fight needs.
constexpr std::uint32_t kCombatMemContext = 0x74;

// Controllers live on the engine heap.
inline void* CombatController::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
