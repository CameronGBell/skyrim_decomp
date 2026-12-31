// Source exposure: mixed (the public Fallout 4 sibling decompilation, community declarations, CrashLogger PDB names and run-time type names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the test of an object and its listing are the inline members of the merged BSPSysArrayEmitter_fe1270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter::AddTree: GUESS(low); declared in the included header
// NiNode: EXE_RTTI STANDIN; declared here because the merged views of the node do not fit the array type of BSPSysArrayEmitter_fe1270.h
// children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The class, with BSPSysArrayEmitter::AddTree, compared: 0xfe1440.
#include "BSPSysArrayEmitter_fe1270.h"

// A node, of which only the children are used here.
class NiNode : public NiAVObject
{
public:
    std::uint8_t               unk10[0x100];  // 010
    NiTArrayfa3e90<NiAVObject> children;      // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode children offset");
