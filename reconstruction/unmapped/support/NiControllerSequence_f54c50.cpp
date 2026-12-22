// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf54c50 NiControllerSequence::SaveBinary_140CC51E0
// CI hash: 0xf54c50 ?SaveBinary_140CC51E0@NiControllerSequence@@QEAAXAEAUNiControllerSequenceStream@@@Z
// Adapted bodies: none.
#include "NiControllerSequence_f54c50.h"

// Save the sequence, its controlled blocks and identifiers, then the playback settings and note links.
void NiControllerSequence::SaveBinary_140CC51E0(NiControllerSequenceStream& stream)
{
    NiControllerSequenceSaveBase(this, stream);
    NiControllerSequenceSaveString(stream, name);
    stream.output->NiControllerSequenceWrite(count);
    stream.output->NiControllerSequenceWrite(growBy);

    for (unsigned i = 0; i < count; ++i) {
        auto& block = blocks[i];
        stream.methods->saveLink(&stream, block.interpolator);
        stream.methods->saveLink(&stream, block.controller);
        stream.output->NiControllerSequenceWrite(block.priority);

        auto& tag = tags[i];
        NiControllerSequenceSaveString(stream, tag.node);
        NiControllerSequenceSaveString(stream, tag.property);
        NiControllerSequenceSaveString(stream, tag.controllerType);
        NiControllerSequenceSaveString(stream, tag.controllerId);
        NiControllerSequenceSaveString(stream, tag.interpolatorId);
    }

    stream.output->NiControllerSequenceWrite(weight);
    stream.methods->saveLink(&stream, keys);
    stream.output->NiControllerSequenceWrite(cycle);
    stream.output->NiControllerSequenceWrite(frequency);
    stream.output->NiControllerSequenceWrite(start);
    stream.output->NiControllerSequenceWrite(stop);
    stream.methods->saveLink(&stream, manager);
    NiControllerSequenceSaveString(stream, root);
    stream.output->NiControllerSequenceWrite(noteCount);
    for (unsigned short i = 0; i < noteCount; ++i) {
        stream.methods->saveLink(&stream, notes[i]);
    }
}
