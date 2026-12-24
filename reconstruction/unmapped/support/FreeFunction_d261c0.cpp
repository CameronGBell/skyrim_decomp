// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd261c0 Functiond261c0
// Adapted bodies: none.
#include "FreeFunction_d261c0.h"

// Store whether all flags required by the first argument are present.
void Functiond261c0(Framed261c0* frame)
{
    if (frame->count < 1)
        return;

    auto* argument = argumentd261c0(frame, 0);
    unsigned required = requiredd261c0(argument, frame->input);
    auto* provider = frame->input->provider;
    unsigned mask = provider->table->query(provider)->mask;
    auto* result = frame->result;
    resetd261c0(result);
    result->kind = 2;
    result->value = (mask & required) == required;
}
