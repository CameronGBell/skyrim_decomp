// Source exposure: mixed (the pinned image listing; through hkpCollisionDispatcher_c2fad0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FillFunctions, RegisterAgentc2fad0: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionDispatcher_c2fad0.h"

void FillFunctions(AgentFunctions& a_functions);  // callee at 0xc2fb50
void RegisterAgentc2fad0(hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB);
