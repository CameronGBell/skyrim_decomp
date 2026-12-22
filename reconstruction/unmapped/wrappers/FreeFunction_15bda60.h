// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15bda60, Callee15bda60: GUESS(low) STANDIN
#pragma once

#include <cstddef>

void Callee15bda60(void* a_dst, const char* a_str, std::size_t a_len);

// Computes the length of a_str and forwards it to the target helper.
void Function15bda60(void* a_host, const char* a_str);
