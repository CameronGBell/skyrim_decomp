// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: twin of 0x133e780 (unmapped/support/InlineText_133e780): source copied, the room for text and the append callee replaced. That unit adapts merged units, which its header names.
// SPDX-License-Identifier: CC0-1.0
// InlineText, HeapBlock, Append: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: reconstruction/unmapped/support/InlineText_133e780.cpp, reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp
#pragma once

#include "ServiceRequest.h"

// Text with room for 39 characters and the terminator in place. The merged unit unmapped/buffers/InlineText1270740
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x28>::Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740

template <>
InlineText<char, 0x28>::InlineText(const char* a_text);  // compared: 0x1360a70

static_assert(sizeof(InlineText<char, 0x28>) == 0x48, "InlineText size");

// Instantiated in the matching .cpp.
extern template class InlineText<char, 0x28>;
