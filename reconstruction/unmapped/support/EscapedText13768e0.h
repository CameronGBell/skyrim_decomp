// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EscapedText13768e0, PlainText13768e0, Unescape, Append, kCapacity13768e0, result, escaped, it, plain, character, a_character: GUESS(low) STANDIN
// FixedMessage, TextView, ResolveEscape, DecodeUnicodeEscape_1349ca0, CheckedCopy137a340, GuardedLogEmitters2, InlineTextShared: from the included headers, labelled there
// Adapted bodies: EscapedText13768e0::Unescape, from UnescapeText in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/CheckedCopy137a340.h"
#include "../buffers/InlineTextShared.h"
#include "../wrappers/GuardedLogEmitters2.h"
#include "FailingRequest_134ae70.h"

// The merged FixedMessage with this unit's way of adding a character.
class PlainText13768e0 : public FixedMessage
{
public:
    // Adds one character unless the text is full.
    // NOTE: original quirk: the warning is told that the character fits without a test.
    void Append(const char& a_character)
    {
        GuardedLogEmitters2::Wrap1283470(this, true, InlineTextShared::text1acd350);
        AppendInline<&CheckedCopy137a340::Copy>(&a_character, 1);
    }
};
static_assert(sizeof(PlainText13768e0) == 0x210, "PlainText13768e0 size");

// The raw text of a JSON string.
class EscapedText13768e0 : public TextView
{
public:
    PlainText13768e0 Unescape() const;  // compared: 0x13768e0
};
