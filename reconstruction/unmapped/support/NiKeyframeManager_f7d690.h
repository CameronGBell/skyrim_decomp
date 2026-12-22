// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiKeyframeManager, NiKeyframeManager::LoadBinary, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyframeInput, KeyframeSequence, KeyframeOps, KeyframeHandle, KeyframeMap, KeyframeRead, KeyframeLoadBase, KeyframeReadText, KeyframeCreate, KeyframeFree, KeyframeAllocate, KeyframeCopy, KeyframeInsert, KeyframeLoadLink, KeyframeSetCount, prefix, position, read, input, reserved, destroy, operations, references, name, sequence, ~KeyframeHandle, sequences, release: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct KeyframeInput
{
    void* prefix;
    unsigned position;
    unsigned (*read)(KeyframeInput*, void*, unsigned, unsigned*, unsigned);
};

struct NiStream
{
    unsigned char prefix[0x298];
    KeyframeInput* input;
};

struct KeyframeSequence;
struct KeyframeOps
{
    void* reserved;
    void (*destroy)(KeyframeSequence*);
};

struct KeyframeSequence
{
    const KeyframeOps* operations;
    long references;
    char* name;

    inline void release()
    {
// Release the temporary reference shared with the sequence map.
        if (_InterlockedExchangeAdd(&references, -1) == 1) {
            operations->destroy(this);
        }
    }
};

struct KeyframeHandle
{
    KeyframeSequence* sequence;

    inline KeyframeHandle() : sequence(nullptr) {}

    inline ~KeyframeHandle()
    {
        if (sequence) {
            sequence->release();
        }
    }
};

struct KeyframeMap;
class NiKeyframeManager
{
public:
    void LoadBinary(NiStream* stream);

    unsigned char prefix[0x48];
    KeyframeMap* sequences;
};

void KeyframeLoadBase(NiKeyframeManager*, NiStream*);
void KeyframeReadText(NiStream*, char**);
void KeyframeCreate(const char*, unsigned, KeyframeHandle*, const char*);
void KeyframeFree(char*);
char* KeyframeAllocate(std::size_t);
extern "C" int (*KeyframeCopy)(char*, std::size_t, const char*);
void KeyframeInsert(KeyframeMap**, const char*, KeyframeSequence**);
void KeyframeLoadLink(NiStream*);
void KeyframeSetCount(NiStream*, unsigned);
