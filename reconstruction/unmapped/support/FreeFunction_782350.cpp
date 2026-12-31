// Source exposure: mixed (project sources and pinned image listing).
// Code origin: original reconstruction using the shared list and handle implementations.
// Draft: published near miss drafts/sse-steam-1-7-104/782350.cpp of this project, finished here
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x782350 Function782350
// Adapted bodies: none
// type, head, node, crime, handle, criminal, faction, victimHandle, victim, actor: GUESS(low)
#include "FreeFunction_782350.h"

// Remove the actor's crimes, restarting each list when removal may have replaced its first item.
void Function782350(ProcessLists* a_lists, const Actor* a_criminal)
{
    for (std::uint32_t type = 0; type < ProcessLists::kCrimeTypeCount; ++type) {
        CrimeList* head = a_lists->globalCrimes[type];
        CrimeList* node = head;
        while (node && node->item) {
            Crime* crime = node->item;
            const auto handle = crime->criminal;
            ActorRefPtr criminal(handle);
            if (criminal.get() == a_criminal) {
                TESFaction* faction = crime->crimeFaction;
                if (faction && !g_processLists219e570->HasOtherViolentCrime(faction, crime)) {
                    faction->SetPlayerEnemy(false);
                }
                const auto victimHandle = crime->victim;
                VictimRefPtr victim(victimHandle);
                if (victim) {
                    Actor* actor = victim->formType == FormType::ActorCharacter ? static_cast<Actor*>(victim.get()) : nullptr;
                    if (actor) {
                        actor->SetAngryWithPlayerFlag(false);
                    }
                }
                head->Remove(crime);
                node = head;
            } else {
                node = node->next;
            }
        }
    }
}
