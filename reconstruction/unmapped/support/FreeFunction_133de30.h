// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text type comes from the included InlineText12d26e0.h.
// SPDX-License-Identifier: CC0-1.0
// Function133de30, EncodeBase64_13da400, a_data, a_size, a_text, a_out, a_breakLines: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "../buffers/InlineText12d26e0.h"

#include <cstddef>
#include <cstdint>

// Writes the base64 form of a_size bytes to a_out and returns its length; a_breakLines asks for line breaks.
std::size_t EncodeBase64_13da400(const void* a_data, char* a_out, std::size_t a_size, std::int32_t a_breakLines);  // callee at 0x13da400

// Makes a_text the base64 form of a_size bytes at a_data.
bool Function133de30(const void* a_data, std::size_t a_size, InlineText12d26e0& a_text);  // compared: 0x133de30
