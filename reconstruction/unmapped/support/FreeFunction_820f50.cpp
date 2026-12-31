// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x820f50 Function820f50
// Adapted bodies: none.
#include "FreeFunction_820f50.h"

// Evaluates group members against a_target and stores the highest-scoring member handle and score.
void Function820f50(Group_820f50* a_self, Target_820f50* a_target)
{
    a_target->score04 = -1000;
    a_target->handleA0 = g_nullHandle_219e55c;

    ActorPtr_820f50 selfActor(a_target->handle00);
    if (selfActor) {
        for (std::uint32_t i = 0u; i < a_self->count30; ++i) {
            const Entry_820f50* const entries = a_self->entries20;
            const Entry_820f50&       entry = entries[i];
            ActorPtr_820f50           member(entry.handle00);
            if (member) {
                std::int32_t score = -1000;
                if (member->CheckState_6af250() == 0) {
                    score = member->ComputeScore_6a2520(selfActor.get(), 3u);
                } else if (selfActor->CheckState_6af250() != 0) {
                    const float radius = g_radius_20a39d0;
                    const float distSq = member->GetDistSq_86a730(selfActor.get());
                    if (radius * radius > distSq) {
                        score = 1;
                    }
                }
                if (score > a_target->score04) {
                    a_target->score04 = score;
                    a_target->handleA0 = entry.handle00;
                }
            }
        }
    }
}
