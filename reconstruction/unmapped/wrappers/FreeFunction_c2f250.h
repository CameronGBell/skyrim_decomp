// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc2f250: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Finds the first element equal to a_target in a 3-element array and replaces it with 0xffff.
void Functionc2f250(void* a_unused, std::uint16_t* a_arr, std::uint16_t a_target);
