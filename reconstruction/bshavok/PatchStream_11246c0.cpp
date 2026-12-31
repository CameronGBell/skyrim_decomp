// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11246c0 PatchStream::Replay
// CI hash: 0x11246c0 ?Replay@PatchStream@@QEAAXPEBEH@Z
// Adapted bodies: none
#include "PatchStream_11246c0.h"

// Carries out stored commands until the end or an unknown one.
void PatchStream::Replay(const std::uint8_t* a_commands, std::int32_t a_numBytes)
{
    const std::uint8_t* end = a_commands + a_numBytes;
    while (a_commands < end) {
        const PatchCommand* command = reinterpret_cast<const PatchCommand*>(a_commands);
        switch (command->kind) {
        case 0:
            Add(command->object, command->size);
            a_commands += 0x20;
            break;
        case 1:
            Remove(command->object);
            a_commands += 0x10;
            break;
        default:
            return;
        }
    }
}
