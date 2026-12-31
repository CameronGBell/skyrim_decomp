// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd9260 BSTempNode::~BSTempNode
// CI hash: 0xfd9260 ??1BSTempNode@@UEAA@XZ
// Adapted bodies: none.
#include "BSTempNode_fd9260.h"

// Nothing of its own to release; the node base drops its children.
BSTempNode::~BSTempNode()
{
}
