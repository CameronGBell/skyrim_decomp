// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione005f0, Calleee005f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>

void Calleee005f0(void* a_host, const char* a_str, std::size_t a_len);

// Resolves a_len via strlen when a_len is static_cast<std::size_t>(-1) and forwards to the helper.
void Functione005f0(void* a_host, const char* a_str, std::size_t a_len);
