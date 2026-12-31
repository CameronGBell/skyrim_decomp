// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; included unmapped/support/FreeFunction_77d0e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the health comparison against zero has no unordered-result check, and the unit includes skyrim/ai/ProcessLists_219e570.h by root-relative path.
// 0x77d0e0 ProcessLists_77d0e0::Function77d0e0
// Adapted bodies: none.
#include "FreeFunction_77d0e0.h"

// Refreshes cached calendar fields and updates or removes living and dead actors across all process lists.
void ProcessLists_77d0e0::Function77d0e0()
{
    g_hour_77d0e0 = g_calendar21a05d0->GetHour();
    g_day_77d0e0 = GetDay_77d0e0(g_calendar21a05d0);
    g_month_77d0e0 = GetMonth_77d0e0(g_calendar21a05d0);
    g_year_77d0e0 = GetYear_77d0e0(g_calendar21a05d0);

    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* const handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor) {
                    if (!actor->IsDeleted() && actor->objectReference && actor->GetActorValue(ActorValue::kHealth) > 0.0f) {
                        Call6867d0_77d0e0(actor.get(), false);
                    } else {
                        if (!actor->IsDeleted() && actor->objectReference && actor->GetActorValue(ActorValue::kHealth) <= 0.0f) {
                            Call693200_77d0e0(actor.get(), 2u);
                        }
                        if (actor->currentProcess) {
                            RemoveFromLowList_77d0e0(actor->Function687400());
                        }
                    }
                }
            }
        }
    }
}
