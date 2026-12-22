// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1515460, Callee1515460: GUESS(low) STANDIN
#pragma once

#include <cstdint>

void Callee1515460(void* a_host, std::int16_t* a_out);

// Initializes a local 16-bit output to -1, populates it via the helper, and returns it zero-extended.
std::uint16_t Function1515460(void* a_host);
