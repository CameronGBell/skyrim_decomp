// Source exposure: mixed (permitted sibling decompilations; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: NiNode::SetSelectiveUpdateFlags child walk, flag order and rigid result (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:1511, CC0-1.0); NiAVObject::ApplyFlag set-or-clear (momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250, CC0-1.0). Names come from CommonLibSSE-NG or are our own; none are taken from the siblings.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_9_o2.cpp:1511 (the same member, with the rigid result also starting from false; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/ninode.cpp:2001 (the same member in an older engine version; compared, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niavobject.cpp:1250 (set or clear one flag mask; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee2e30 NiNode::SetSelectiveUpdateFlags
// CI hash: 0xee2e30 ?SetSelectiveUpdateFlags@NiNode@@UEAAXAEA_N_N0@Z
// NiNode::SetSelectiveUpdateFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSelectiveUpdateFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); body adapted from the cited siblings
#include "NiNode_ee2e30.h"

// Refreshes the selective update flags of this node and its subtree, and reports them to the parent.
void NiNode::SetSelectiveUpdateFlags(bool& selective, bool transforms, bool& rigid)
{
    // A node with a transform controller or the override bit moves its whole subtree, so children are told to update too.
    const bool hasTransformController = HasTransformController();
    if (!transforms) {
        transforms = hasTransformController || HasTransformsOverride();
    }
    selective = transforms;

    bool anyChildSelective = false;
    // Starting from false, this never becomes true, so a node is never reported or flagged as rigid. The older engine
    // version starts from true; this one behaves this way, as does the Fallout 4 version.
    bool childrenRigid = false;
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* child = children._data[i].get();
        if (child) {
            bool childSelective = false;
            bool childRigid = true;
            child->SetSelectiveUpdateFlags(childSelective, transforms, childRigid);
            anyChildSelective |= childSelective;
            childrenRigid &= childRigid;
        }
    }

    const bool needsUpdate = anyChildSelective || controllers;
    ApplyFlag(kSelectiveUpdate, needsUpdate);
    ApplyFlag(kSelectiveUpdateTransforms, transforms);
    ApplyFlag(kSelectiveUpdateRigid, childrenRigid);

    selective = needsUpdate;
    rigid = hasTransformController ? false : childrenRigid;
}
