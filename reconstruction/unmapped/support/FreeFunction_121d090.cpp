// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121d090 Function121d090
// Adapted bodies: none.
#include "FreeFunction_121d090.h"

// Apply the provider's vector with the adjusted amount and clear the pending field.
void Function121d090(State121d090* state)
{
    Vector121d090 value{ 0.0f, 0.0f, 0.0f };
// NOTE: The state immediately follows its provider header in the same allocation.
    auto* prefix = reinterpret_cast<Prefix121d090*>(state) - 1;
    auto* provider = prefix->provider;
    provider->table[3](provider, &value);
    Update121d090(state->payload, &value, g_base121d090 + state->offset);
    state->pending = 0;
}
