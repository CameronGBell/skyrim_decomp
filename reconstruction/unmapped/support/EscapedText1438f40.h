// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EscapedText1438f40, UnescapeTo, DecodeUnicodeEscape_1439940, a_text, a_size, a_out, kBackslash: GUESS(low) STANDIN
// TextView, ResolveEscape, InlineText143b380: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>

#include "../buffers/InlineText143b380.h"
#include "FailingRequest_134ae70.h"

// Adds the character that a backslash, a u and four hexadecimal digits stand for, and returns how many characters it read.
std::size_t DecodeUnicodeEscape_1439940(const char* a_text, std::size_t a_size, InlineText143b380& a_out);  // callee at 0x1439940

// The raw text of a JSON string.
class EscapedText1438f40 : public TextView
{
public:
    void UnescapeTo(InlineText143b380& a_out) const;  // compared: 0x1438f40
};
