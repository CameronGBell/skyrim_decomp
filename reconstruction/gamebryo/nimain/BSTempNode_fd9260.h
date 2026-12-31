// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempNode: EXE_RTTI STANDIN; only the destructor is declared and the members of its own are left out
// NiNode_ee19d0: declared and labelled in the included gamebryo/nimain/NiNode_ee19d0.h
#pragma once

#include "gamebryo/nimain/NiNode_ee19d0.h"

class BSTempNode : public NiNode_ee19d0
{
public:
    ~BSTempNode() override;  // compared: 0xfd9260
};
