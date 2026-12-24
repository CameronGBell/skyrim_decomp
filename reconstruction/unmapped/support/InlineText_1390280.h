// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: twin of 0x133e780 (unmapped/support/InlineText_133e780): source copied, the room for text and the append callee replaced. That unit adapts merged units, which its header names.
// SPDX-License-Identifier: CC0-1.0
// InlineText, HeapBlock, Append: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: reconstruction/unmapped/support/InlineText_133e780.cpp, reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp
#pragma once

#include "ServiceRequest.h"

// Text with room for 511 characters and the terminator in place. The merged unit unmapped/buffers/InlineText13049c0
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x200>::Append(const char* a_text, std::size_t a_count);  // callee at 0x13049c0

template <>
InlineText<char, 0x200>::InlineText(const char* a_text);  // compared: 0x1390280

static_assert(sizeof(InlineText<char, 0x200>) == 0x220, "InlineText size");

// Instantiated in the matching .cpp.
extern template class InlineText<char, 0x200>;
