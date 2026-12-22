// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14e8f80 BSTreeNode::SaveBinary
// CI hash: 0x14e8f80 ?SaveBinary@BSTreeNode@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSTreeNode_14e8f80.h"

// Writes one 32-bit count to the stream.
inline void SaveCount(NiStream& a_stream, std::uint32_t a_count)
{
    NiStreamValue::Write(a_stream.oStr, a_count);
}

// Writes the link ID of every object in the array.
inline void SaveLinkIDs(NiStream& a_stream, const NiObjectArray& a_array)
{
    for (std::uint32_t i = 0; i < a_array.size; ++i) {
        a_stream.SaveLinkID(a_array.GetAt(i));
    }
}

// Saves the leaf-animation base, then both object arrays as a count followed by link IDs.
void BSTreeNode::SaveBinary(NiStream& a_stream)
{
    BSLeafAnimNode::SaveBinary(a_stream);

    SaveCount(a_stream, unk188.size);
    SaveLinkIDs(a_stream, unk188);

    SaveCount(a_stream, unk1A0.size);
    SaveLinkIDs(a_stream, unk1A0);
}
