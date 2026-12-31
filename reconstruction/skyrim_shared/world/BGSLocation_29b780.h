// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; symbol names from the 2013 linker map; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// IgnoreEntry, a_key, a_value: GUESS(low)
// RevertStaticData: GUESS(low); it and BGSLocation are declared in BGSLocation_29b540.h
#pragma once

#include "skyrim_shared/world/BGSLocation_29b540.h"

// Called for every entry that is dropped; does nothing.
// noexcept: two guards are live when it is called, and the exception table has an entry for the unlock that follows but
// none for this call. The merged unmapped/leaves/Leaf29d040.cpp has the body, which is empty and cannot throw.
void IgnoreEntry(const std::uint32_t& a_key, const SavedValue29b540& a_value) noexcept;  // callee at 0x29d040
