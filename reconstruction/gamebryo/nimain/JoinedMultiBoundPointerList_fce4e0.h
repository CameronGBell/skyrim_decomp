// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The list is the member joinedMultiBoundList of BSMultiBoundRoom, and its split into a list and a list base: CRASHLOGGER_PDB(59818@2026.10.24)
// JoinedMultiBoundListBase, JoinedMultiBoundListBase::~JoinedMultiBoundListBase: GUESS(low) STANDIN
// JoinedMultiBoundPointerList, JoinedMultiBoundPointerList::~JoinedMultiBoundPointerList: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "PointerListFce6e0.h"

// The part of the list that owns the entries.
class JoinedMultiBoundListBase : public PointerListFce6e0
{
public:
    // Releases the bounds that are still in the list.
    ~JoinedMultiBoundListBase() { Clear(); }
};

// The counted bounds joined to a BSMultiBoundRoom, at 0x168 of the room.
class JoinedMultiBoundPointerList : public JoinedMultiBoundListBase
{
public:
    ~JoinedMultiBoundPointerList();  // compared: 0xfce4e0
};
static_assert(sizeof(JoinedMultiBoundPointerList) == 0x18, "JoinedMultiBoundPointerList size");
