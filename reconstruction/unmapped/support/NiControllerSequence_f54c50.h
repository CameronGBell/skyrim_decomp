// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiControllerSequence, NiControllerSequence::SaveBinary_140CC51E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequenceMethods, methods, NiControllerSequenceOutput, NiControllerSequenceStream, NiControllerSequenceBlock, NiControllerSequenceTags, NiControllerSequenceSaveBase, NiControllerSequenceSaveString, NiControllerSequenceWrite, NiControllerSequenceEmit, prefix, position, reserved, write, slots, saveLink, state, output, interpolator, controller, detail, priority, node, property, controllerType, controllerId, interpolatorId, base, name, count, growBy, blocks, tags, weight, keys, cycle, frequency, start, stop, timing, manager, playback, root, runtime, notes, noteCount: GUESS(low)
#pragma once

#include <cstdint>

struct NiControllerSequenceOutput
{
    void* prefix;
    unsigned position;
    unsigned char reserved[12];
    unsigned (*write)(NiControllerSequenceOutput*, const void*, unsigned, unsigned*, unsigned);

    template <class T>
    inline void NiControllerSequenceWrite(T& value)
    {
        unsigned width = sizeof(T);
        NiControllerSequenceEmit(&value, width, &width, 1);
    }

    inline void NiControllerSequenceEmit(const void* value, unsigned size, unsigned* widths, unsigned components)
    {
        const unsigned written = write(this, value, size, widths, components);
        position += written;
    }
};

struct NiControllerSequenceStream
{
    struct NiControllerSequenceMethods
    {
        void* slots[12];
        void (*saveLink)(NiControllerSequenceStream*, void*);
    }* methods;
    unsigned char state[0x298];
    NiControllerSequenceOutput* output;
};

struct NiControllerSequenceBlock
{
    void* interpolator;
    void* controller;
    unsigned char detail[9];
    unsigned char priority;
};

struct NiControllerSequenceTags
{
    const char* node;
    const char* property;
    const char* controllerType;
    const char* controllerId;
    const char* interpolatorId;
};

class NiControllerSequence
{
public:
    void SaveBinary_140CC51E0(NiControllerSequenceStream& stream);

    unsigned char base[0x10];
    const char* name;
    unsigned count;
    unsigned growBy;
    NiControllerSequenceBlock* blocks;
    NiControllerSequenceTags* tags;
    float weight;
    void* keys;
    unsigned cycle;
    float frequency;
    float start;
    float stop;
    unsigned char timing[0x10];
    void* manager;
    unsigned char playback[0x20];
    const char* root;
    unsigned char runtime[0x18];
    void** notes;
    unsigned short noteCount;
};

extern "C" void NiControllerSequenceSaveBase(NiControllerSequence*, NiControllerSequenceStream&);
extern "C" void NiControllerSequenceSaveString(NiControllerSequenceStream&, const char* const&);
