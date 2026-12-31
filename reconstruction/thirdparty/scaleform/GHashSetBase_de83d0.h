// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the community header cited below, through GHashSetBase.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase, Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GHashSetBase.h
// ReleaseTable_d7bd60: from GHashSetBase_d7bd60.h, labelled there
// HashTypes_decb10, Table, Container, BaseType: from HashTypes_decb10.h and GHashSetBase.h, labelled there
// Adapted bodies: ReleaseTable_d7bd60 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#pragma once

#include "GHashSetBase.h"
#include "GHashSetBase_d7bd60.h"
#include "HashTypes_decb10.h"

// The set behind the map from a string to a number. Its grow function at 0xdecb10 calls this for a size of zero.
template <>
void HashTypes_decb10::Table::Container::BaseType::Clear();  // compared: 0xde83d0
