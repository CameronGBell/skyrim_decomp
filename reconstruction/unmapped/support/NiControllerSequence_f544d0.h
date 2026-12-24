// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiControllerSequence, NiControllerSequence::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiControllerSequenceHeap, initialize, reserveBytes, g_NiControllerSequenceHeap, g_NiControllerSequenceHeapState, NiControllerSequenceArray, operator new[], NiControllerSequenceObject, destroy, refs, NiControllerSequenceBlock, interpolator, controller, blockState, priority, NiControllerSequenceTags, node, property, type, controllerID, interpolatorID, NiControllerSequenceLink, target, NiControllerSequenceInput, inputState, position, read, get, NiControllerSequenceStream, version, streamState, input, readString, readObject, readLink, loadBase, name, count, capacity, blocks, tags, weight, textKeys, cycle, frequency, start, end, sequenceState, root, rootData, manager, linkData, links, linkCount, NiControllerSequenceAssign: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct NiControllerSequenceHeap
{
    void initialize(unsigned& state);
    void* reserveBytes(std::size_t bytes, unsigned alignment, bool aligned);
};

extern NiControllerSequenceHeap g_NiControllerSequenceHeap;
extern unsigned g_NiControllerSequenceHeapState;

struct NiControllerSequenceArray
{
    static void* operator new[](std::size_t bytes)
    {
        if (g_NiControllerSequenceHeapState != 2) {
            g_NiControllerSequenceHeap.initialize(g_NiControllerSequenceHeapState);
        }
        return g_NiControllerSequenceHeap.reserveBytes(bytes, 0, false);
    }
};

struct NiControllerSequenceObject
{
    virtual ~NiControllerSequenceObject();
    virtual void destroy();
    long refs;
};

struct NiControllerSequenceBlock : NiControllerSequenceArray
{
    NiControllerSequenceBlock();
    ~NiControllerSequenceBlock();

    NiControllerSequenceObject* interpolator;
    NiControllerSequenceObject* controller;
    unsigned char blockState[9];
    unsigned char priority;
};

struct NiControllerSequenceTags : NiControllerSequenceArray
{
    NiControllerSequenceTags();
    ~NiControllerSequenceTags();

    const char* node;
    const char* property;
    const char* type;
    const char* controllerID;
    const char* interpolatorID;
};

struct NiControllerSequenceLink : NiControllerSequenceArray
{
    NiControllerSequenceLink();
    ~NiControllerSequenceLink();

    NiControllerSequenceObject* target;
};

struct NiControllerSequenceInput
{
    void* inputState;
    unsigned position;
    unsigned (*read)(NiControllerSequenceInput*, void*, unsigned, unsigned*, unsigned);

    template<class T>
    void get(T& value)
    {
        unsigned width = sizeof(T);
        position += read(this, &value, sizeof(T), &width, 1);
    }
};

struct NiControllerSequenceStream
{
    void* inputState;
    unsigned version;
    unsigned char streamState[0x28C];
    NiControllerSequenceInput* input;

    void readString(const char*& value);
    NiControllerSequenceObject* readObject();
    void readLink();
};

class NiControllerSequence
{
public:
    virtual void LoadBinary(NiControllerSequenceStream& stream);

private:
    void loadBase(NiControllerSequenceStream& stream);
    unsigned refs;
    const char* name;
    unsigned count;
    unsigned capacity;
    NiControllerSequenceBlock* blocks;
    NiControllerSequenceTags* tags;
    float weight;
    void* textKeys;
    unsigned cycle;
    float frequency;
    float start;
    float end;
    unsigned char sequenceState[0x38];
    const char* root;
    void* rootData;
    NiControllerSequenceObject* manager;
    void* linkData;
    NiControllerSequenceLink* links;
    unsigned short linkCount;
};
static_assert(sizeof(NiControllerSequence) == 0xB8, "Sequence size");
