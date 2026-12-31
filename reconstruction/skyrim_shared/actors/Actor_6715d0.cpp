// Source exposure: mixed (community declarations; CrashLogger PDB names; the FO4 sibling and an anonymous sibling source, through merged units; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6715d0 Actor_6715d0::Set3D
// CI hash: 0x6715d0 ?Set3D@Actor_6715d0@@UEAAXPEAVNiAVObject_6715d0@@_N@Z
// Adapted bodies: the injured check of Actor_6715d0::Set3D, from Actor_6713e0::Load3D in bsscript/Actor_6713e0.cpp
#include "Actor_6715d0.h"

// Gives the actor its models or takes them away. Losing them ends what depends on them: effects, sounds, an attack and
// the selected spells. Gaining the first ones starts the lasting magic and perks of a living actor.
void Actor_6715d0::Set3D(NiAVObject_6715d0* a_object, bool a_queue3DTasks)
{
    const bool had3D = Get3D2() != nullptr;
    Reference_6715d0::Set3D(a_object, a_queue3DTasks);

    if (!a_object) {
        if (had3D) {
            for (std::uint32_t i = 0; i < kCastingSourceCount; ++i) {
                if (magicCasters[i]) {
                    magicCasters[i]->ClearEffectNode();
                }
            }

            if (!g_saveLoadGame3223e18->IsLoading()) {
                meleeAttackState = 0;
                StateSlot15(0);
                boolFlags &= ~kIsInKillMove;
            }

            SoundHandle_6715d0 awakeSound;
            extraList.GetCreatureAwakeSound(&awakeSound);
            awakeSound.Stop();
            awakeSound.Functioncc9dd0();
            extraList.SetCreatureAwakeSound(awakeSound);
            extraList.RemoveExtraData(ExtraDataList_6715d0::kAttachedArrows3D);
            Function6ad910();
            boolFlags &= ~kGettingOnOffMount;

            if (currentProcess && currentProcess->processLevel <= ActorProcess_6715d0::kHighestActiveLevel) {
                currentProcess->Function728730();
            }
            EndDeferredKill(false);

            if (this != g_actor31df300 || g_dataHandler219ded8->IsClearingData()) {
                for (std::uint32_t i = 0; i < kCastingSourceCount; ++i) {
                    RevertSelectedSpell(i, nullptr);
                }
                SetSelectedPower(nullptr);
                UnloadPermanentMagic();
            }
            RemoveExtraDataFrom(&extraList, ExtraDataList_6715d0::kResourcesPreload);
        }
    } else if (!had3D && !IsDead(false)) {
        const float injuredLimit = race->injuredHealthPercent;
        if (injuredLimit > 0.0f && !(Function679b50() >= injuredLimit)) {
            if (Function6abb90(g_player3230778) && !Function6ab8e0()) {
                g_player3230778->Function75e0d0(true);
            } else {
                SetGraphVariableBool(GraphVariableNames_6715d0::GetSingleton()->injured, true);
            }
        }
        CastPermanentMagic(false, true, true, true);
        if (this != g_actor31df300) {
            if (currentProcess) {
                currentProcess->Function7284e0();
            }
            ApplyPerksFromBase();
        }
    }

    if (unk1F0.IsValid() && Get3D2()) {
        AttachControllers304cf0(this, GetHandle1F0(), nullptr);
        if (this != g_player3230778) {
            NiAVObject_6715d0* const root = Get3D2();
            if (root) {
                root->local.scale = 1.0f;
            }
        }
    }
}
