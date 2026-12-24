// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf544d0 NiControllerSequence::LoadBinary
// Adapted bodies: none.
#include "NiControllerSequence_f544d0.h"

// Retain a replacement before releasing the old binding.
static inline void NiControllerSequenceAssign(NiControllerSequenceObject*& slot, NiControllerSequenceObject* next)
{
    auto* previous = slot;
    if (previous == next) {
        return;
    }

    if (next) {
// Retain the incoming shared object.
        _InterlockedIncrement(&next->refs);
    }
    slot = next;
    if (previous) {
// Release the previous shared object.
        const long remaining = _InterlockedDecrement(&previous->refs);
        if (remaining == 0) {
            previous->destroy();
        }
    }
}

// Load controller bindings, timing and version-dependent object links.
void NiControllerSequence::LoadBinary(NiControllerSequenceStream& stream)
{
    loadBase(stream);
    stream.readString(name);
    stream.input->get(count);
    stream.input->get(capacity);
    blocks = new NiControllerSequenceBlock[count];
    tags = new NiControllerSequenceTags[count];

    for (unsigned i = 0; i < count; ++i) {
        auto& block = blocks[i];
        NiControllerSequenceAssign(block.interpolator, stream.readObject());
        NiControllerSequenceAssign(block.controller, stream.readObject());
        stream.input->get(block.priority);

        auto& tag = tags[i];
        stream.readString(tag.node);
        stream.readString(tag.property);
        stream.readString(tag.type);
        stream.readString(tag.controllerID);
        stream.readString(tag.interpolatorID);
    }

    stream.input->get(weight);
    stream.readLink();
// NOTE: The stream must fill the mode before it is used.
    unsigned mode;
    stream.input->get(mode);
    cycle = mode;
    stream.input->get(frequency);
    stream.input->get(start);
    stream.input->get(end);
    stream.readLink();
    stream.readString(root);
    NiControllerSequenceAssign(manager, nullptr);

    if (stream.version > 21 && stream.version < 29) {
        stream.readLink();
    }
    if (stream.version > 28) {
        stream.input->get(linkCount);
        if (linkCount) {
            links = new NiControllerSequenceLink[linkCount];
        }
        for (unsigned short i = 0; i < linkCount; ++i) {
            stream.readLink();
        }
    }
}
