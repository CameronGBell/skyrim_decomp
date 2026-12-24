// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB).
// Code origin: adapted from the constructor for wide texts in the merged header unmapped/support/ServiceRequest.h, with the null test and warning of the merged unmapped/wrappers/NullCheckedLogForwarders.
// SPDX-License-Identifier: CC0-1.0
// InlineText, HeapBlock, Append: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: reconstruction/unmapped/support/ServiceRequest.h, reconstruction/unmapped/wrappers/NullCheckedLogForwarders.cpp
#pragma once

#include "ServiceRequest.h"

// Text with room for 64 characters and the terminator in place. The merged unit unmapped/buffers/InlineText12d26e0
// defines Append on a flat view of this class, which has no heap member to destroy and no constructor.
template <>
void InlineText<char, 0x41>::Append(const char* a_text, std::size_t a_count);  // callee at 0x12d26e0

template <>
InlineText<char, 0x41>::InlineText(const char* a_text);  // compared: 0x133e780

static_assert(sizeof(InlineText<char, 0x41>) == 0x68, "InlineText size");

// Instantiated in the matching .cpp.
extern template class InlineText<char, 0x41>;
