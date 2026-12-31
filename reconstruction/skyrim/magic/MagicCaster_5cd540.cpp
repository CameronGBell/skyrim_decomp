// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the included skyrim_shared/forms/TESForm.h, skyrim_shared/refs/BSHandleRefObject.h, skyrim_shared/refs/TESObjectREFR.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5cd540 MagicCaster::LoadGame
// CI hash: 0x5cd540 ?LoadGame@MagicCaster@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Labels: in the header of this unit.
#include "MagicCaster_5cd540.h"

// 0x5cd540
// Reads the state of a magic caster from a saved game.
void MagicCaster::LoadGame(BGSLoadGameBuffer* a_buf)
{
    a_buf->LoadDataEndian(&state, sizeof(state), sizeof(state));
    currentSpell = ReadFormAs<MagicItem>(a_buf);
    a_buf->LoadDataEndian(&castingTimer, sizeof(castingTimer), sizeof(castingTimer));
    a_buf->LoadDataEndian(&currentSpellCost, sizeof(currentSpellCost), sizeof(currentSpellCost));
    desiredTarget = HandleOf(ReadFormAs<TESObjectREFR>(a_buf));
    a_buf->LoadDataEndian(&projectileTimer, sizeof(projectileTimer), sizeof(projectileTimer));
}
