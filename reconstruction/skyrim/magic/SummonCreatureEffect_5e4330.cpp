// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the included skyrim/magic/ActiveEffect_5bbc00.h and the headers it includes, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4330 SummonCreatureEffect::LoadGame
// CI hash: 0x5e4330 ?LoadGame@SummonCreatureEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Labels: in the header of this unit.
#include "SummonCreatureEffect_5e4330.h"

// 0x5e4330
// Reads the state of the summon from a saved game, after the part that every active effect has.
void SummonCreatureEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kActiveEffectLoadContext);
    ActiveEffect::LoadGame(a_buf);
    a_buf->LoadValue(unkB8);
    a_buf->LoadValue(unkB9);
    a_buf->LoadValue(unkBA);
    a_buf->LoadDataEndian(location, sizeof(location), sizeof(float));
    a_buf->LoadDataEndian(rotation, sizeof(rotation), sizeof(float));
    commandedActor = HandleOf(ReadFormAs<Actor>(a_buf));
    bool hasEffect = false;
    a_buf->LoadValue(hasEffect);
    if (hasEffect) {
        SummonPlacementEffect* effect = new SummonPlacementEffect();
        effect->LoadGame(a_buf);
        effect->controller = &hitEffectController;
        summonPlacementEffect = effect;
    }
}
