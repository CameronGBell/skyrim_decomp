// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiNode::DetachChildAt and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee1f20 NiNode::DetachChildAt
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_f4.cpp:423
// Adapted bodies: NiNode::DetachChildAt, NiTObjectArray::RemoveAt and NiPointer, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// spObject: GUESS(low); names chosen here
#include "NiNode_ee1f20.h"

// Takes the child at an index out of the node and hands it to the caller, who gets nothing for an index past the end.
void NiNode::DetachChildAt(std::uint32_t auiIndex, NiPointer<NiAVObject>& arspAVObject)
{
    if (auiIndex < m_kChildren.GetSize()) {
        NiPointer<NiAVObject> spObject = m_kChildren.GetAt(auiIndex);
        if (spObject) {
            spObject->DetachParent();
            m_kChildren.RemoveAt(auiIndex);
        }
        arspAVObject = spObject;
    } else {
        arspAVObject = nullptr;
    }
}
