// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function149b120, Function149a8a0, g_format20d64e8, kMessageRoom149b120, a_message, a_id, a_buffer, a_size, a_out, formatLength, place, placeLength, needed, room, length, message: GUESS(low) STANDIN
// AutoMemContext, kScriptGeneralContext, BSFixedString, FormatString: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/BSTHashMap_14b0e40.h"

// The format of a message with the place it is about. The text is not reproduced.
extern const char* g_format20d64e8;

// The room for a message that has to be cut.
constexpr std::size_t kMessageRoom149b120 = 0x400;

// guess: describes the place that a number stands for.
void Function149a8a0(std::uint32_t a_id, BSFixedString& a_out);  // callee at 0x149a8a0, declared only

// Writes a message together with the place it is about, and cuts the message when the buffer is too small.
void Function149b120(const char* a_message, std::uint32_t a_id, char* a_buffer, std::uint32_t a_size);  // compared: 0x149b120
