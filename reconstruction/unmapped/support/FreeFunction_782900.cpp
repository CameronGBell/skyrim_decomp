// Source exposure: mixed (pinned image listing; shared headers leaves/SimpleListDeletingDtor.h and skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: written from the pinned image listing; list and smart pointer from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x782900 Function782900
// Adapted bodies: none
#include "FreeFunction_782900.h"

// Removes unwitnessed crimes from all seven crime lists, refunds their bounty, and displays a notification if any gold was removed.
void Function782900(ProcessLists_782900* a_self)
{
    std::int32_t totalRemoved = 0;
    Faction_782900* lastFaction = nullptr;

    for (std::int32_t i = 0; i < 7; ++i) {
        BSSimpleList<Crime_782900*>* list = a_self->crimes[i];
        BSSimpleList<Crime_782900*>* node = list;
        while (node) {
            Crime_782900* crime = node->m_item;
            if (!crime) {
                break;
            }
            if (crime->HasNoWitnesses()) {
                const BSPointerHandle<Actor_782900> handle = crime->criminalHandle;
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_782900>> criminal(handle);
                Faction_782900* faction = crime->crimeFaction;
                Actor_782900* actor = criminal.get();
                if (faction && actor) {
                    const std::uint32_t value = crime->stealValue;
                    actor->RemoveCrimeGoldValue(faction, crime->IsViolent(), -static_cast<std::int32_t>(value));
                    lastFaction = crime->crimeFaction;
                    if (crime->numWitnesses > 0 || crime->crimeType == 3) {
                        totalRemoved += crime->stealValue;
                    }
                }
                crime->ClearWitnesses();
                list->Remove(crime, nullptr, nullptr);
                delete crime;
                node = list;
            } else {
                node = node->m_pkNext;
            }
        }
    }

    if (totalRemoved != 0) {
        const char* factionName = lastFaction ? lastFaction->fullName.GetFullName() : kNoneText17e3be0;
        char buffer[0x104];
        FormatString_782900(buffer, sizeof(buffer), kFormatText192d5d8, g_lastWitnessKilled20af9e0, totalRemoved,
            g_crimeGoldRemoved20af9f8, factionName);
        ShowNotification_782900(buffer, nullptr, true);
    }

    a_self->unk14 = 1.0f;
}
