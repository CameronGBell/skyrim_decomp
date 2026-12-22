// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14e8cb0 BSTreeNode::LoadBinary
// Adapted bodies: none.
#include "BSTreeNode_14e8cb0.h"

// Read both groups of link IDs and retain the second group's count for later resolution.
void BSTreeNode::LoadBinary(BSTreeNodeStream& stream)
{
    BSTreeNodeLoadBase(this, stream);

// NOTE: Both reads rely on the stream filling the count even though the length is unchecked.
    int count;
    stream.input->readCount(count);
    for (int i = 0; i < count; ++i) {
        stream.loadLink();
    }
    children.resize(count);

    stream.input->readCount(count);
    for (int i = 0; i < count; ++i) {
        stream.loadLink();
    }
    branches.resize(count);
    branchCount = count;
}
