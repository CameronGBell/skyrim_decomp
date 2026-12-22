// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfd3510 BSValueNode::BSValueNode
// CI hash: 0xfd3510 ??0BSValueNode@@QEAA@XZ
// Adapted bodies: none.
#include "BSValueNode_fd3510.h"

// Starts with no value and no object.
BSValueNode::BSValueNode() :
    associatedObject(nullptr)
{
    value = 0;
    flags = 0;
}
