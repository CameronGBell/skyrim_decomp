// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; same form as the twin 0x6e4c10 (unmapped/support/Obj6e4c10)
// SPDX-License-Identifier: CC0-1.0
// Obj6e64a0, Obj6e64a0::Function6e64a0, Functionec1d30, a_state: GUESS(low) STANDIN; the owner is not identified
// Adapted bodies: the compared body, from its twin 0x6e4c10 (unmapped/support/Obj6e4c10)
#pragma once

#include <cstdint>

void Functionec1d30(std::uint32_t a_state);  // callee at 0xec1d30, declared only

// The owner of one function that resets a state kept elsewhere.
class Obj6e64a0
{
public:
    void Function6e64a0();  // compared: 0x6e64a0
};
