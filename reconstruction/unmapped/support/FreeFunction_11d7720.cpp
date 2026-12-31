// Source exposure: mixed (the pinned image listing; community headers, PDB names and sibling references through bscore/BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d7720 Function11d7720
// Adapted bodies: BSTSmallArray, BSTArray, BSScrapArray inline helpers from bscore/BSScrapArray.h (MIT).
#include "FreeFunction_11d7720.h"

namespace
{
    // Writes the array size followed by each serialized element to a_writer.
    template <class TArray>
    inline void WriteArray_11d7720(TArray& a_array, Writer_11d7720* a_writer)
    {
        const std::uint32_t count = a_array.size();
        a_writer->WriteUInt32(count);
        for (std::uint32_t i = 0u; i < count; ++i) {
            a_array[i].Write(a_writer);
        }
    }
}

// Serializes the virtual path nodes, scalar flags, main path nodes, and a legacy empty node list to a_writer.
void Function11d7720(PathData_11d7720* a_path, Writer_11d7720* a_writer)
{
    WriteArray_11d7720(a_path->virtualNodes08, a_writer);
    a_writer->WriteInt32(a_path->unk88);
    a_writer->WriteInt32(a_path->unk8C);
    WriteArray_11d7720(a_path->pathNodes90, a_writer);
    a_writer->WriteBool(a_path->unkA8);
    a_writer->WriteBool(a_path->unkA9);

    // NOTE: original writes an empty BSScrapArray of path nodes to preserve the serialized stream layout.
    BSScrapArray<PathNode_11d7720> extraNodes;
    WriteArray_11d7720(extraNodes, a_writer);
}
