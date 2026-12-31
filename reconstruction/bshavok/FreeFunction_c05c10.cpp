// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc05c10 DispatchPair
// Adapted bodies: none.
#include "FreeFunction_c05c10.h"

// Prepare transformed bodies and dispatch to the pair's agent.
void DispatchPair(AgentPair* a_pair, Env_b7f0d0* a_env, void* a_context)
{
    constexpr int kMaxBodies = 4;
    int kind = a_pair->kind00;
    auto* first = a_pair->collidable18;
    auto* second = a_pair->collidable20;
    alignas(16) BodyStorage firstBodies[kMaxBodies];
    alignas(16) BodyStorage secondBodies[kMaxBodies];
    alignas(16) MotionStorage firstMotions[kMaxBodies];
    alignas(16) MotionStorage secondMotions[kMaxBodies];
    int count;
    void* data;
    for (;;) {
        switch (kind) {
        case AgentPair::kShort | AgentPair::kTransformed:
        case AgentPair::kLong | AgentPair::kTransformed:
        case AgentPair::kAlternateShort | AgentPair::kTransformed:
            first = PrepareBody(first, firstBodies, firstMotions, kMaxBodies, &count);
            second = PrepareBody(second, secondBodies, secondMotions, kMaxBodies, &count);
            kind = AgentPair::BaseCommand(kind);
            continue;
        case AgentPair::kShort:
        case AgentPair::kAlternateShort:
            data = a_pair->shortData;
            break;
        case AgentPair::kLong:
            data = a_pair->longData;
            break;
        default:
            return;
        }
        auto callback = a_env->dispatcher00->entries1CF0[a_pair->type01].func00;
        if (callback) {
            callback(a_pair, data, first, second, a_env, a_pair->field08, a_context);
        }
        return;
    }
}
