// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4797c0 BGSProcedurePatrol::Func12_140417B60
// Adapted bodies: none
#include "BGSProcedurePatrol_4797c0.h"

// Dispatches patrol handling based on the lookup flag and the actor state code.
void BGSProcedurePatrol::Func12_140417B60(PatrolContext4797c0* ctx)
{
    PatrolData4797c0* const data = ctx->data;
    const std::uint64_t key = data->key10;
    Character* const actor = data->actor;
    PatrolFlag4797c0* const flag = base08.Function45c380(5u, key);
    const std::uint8_t bitSet = (flag != nullptr) ? TestBit4797c0(flag->flags08, 1u) : static_cast<std::uint8_t>(0u);
    PatrolState4797c0* const state = ctx->state;
    if (bitSet == 0u) {
        if (actor->fieldF8 == nullptr) {
            return;
        }
        const std::int32_t code = actor->Function6af250();
        if (code < 0) {
            return;
        }
        if (code > 1) {
            if (code <= 3 && state->flag51 == 0u) {
                Function47ac50(ctx);
            }
        } else {
            Function4799e0(ctx);
        }
    } else if (state->flag51 == 0u) {
        Function47b840(ctx);
    }
}
