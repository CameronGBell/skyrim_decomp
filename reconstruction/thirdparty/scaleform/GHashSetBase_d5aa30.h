// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the community header cited below, through GHashSetBase.h, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GHashSetBase.h
// ReleaseTable_d7bd60: from GHashSetBase_d7bd60.h, labelled there
// HashTypes_d59ac0, Table, Container, BaseType: from HashTypes_d59ac0.h and GHashSetBase.h, labelled there
// Adapted bodies: ReleaseTable_d7bd60 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:191 (MIT).
#pragma once

#include "GHashSetBase.h"
#include "GHashSetBase_d7bd60.h"
#include "HashTypes_d59ac0.h"

// The set behind the map from a frame label to its frame. The insert at 0xd59ac0 grows it through 0xd67660, which ends with this
// destructor, and so does a sprite definition for its labels.
template <>
HashTypes_d59ac0::Table::Container::BaseType::~GHashSetBase();  // compared: 0xd5aa30
