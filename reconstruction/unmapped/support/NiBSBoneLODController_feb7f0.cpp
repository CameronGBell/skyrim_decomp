// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfeb7f0 NiBSBoneLODController::SaveBinary_140D4E950
// Adapted bodies: none.
#include "NiBSBoneLODController_feb7f0.h"

// Save the controller settings followed by each level's bone references.
void NiBSBoneLODController::SaveBinary_140D4E950(NiBSBoneLODStream& stream)
{
    NiBSBoneLODSaveBase(this, stream);
    stream.output->WriteWord(level);
    stream.output->WriteWord(levels);
    stream.output->WriteWord(groupCount);

    for (unsigned i = 0; i < groupCount; ++i) {
        const auto* group = groups[i];
        if (group) {
            const unsigned count = group->count;
            stream.output->WriteWord(count);
            for (unsigned j = 0; j < group->count; ++j) {
                stream.dispatch->WriteLink(&stream, group->bones[j]);
            }
        } else {
            stream.output->WriteWord(0);
        }
    }
}
