// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7d690 NiKeyframeManager::LoadBinary
// Adapted bodies: none.
#include "NiKeyframeManager_f7d690.h"

#include <cstring>

// Read one scalar and advance the input position by the actual transfer size.
template <class T>
static inline void KeyframeRead(NiStream* stream, T& value)
{
    auto* input = stream->input;
    unsigned width = sizeof(T);
    input->position += input->read(input, &value, sizeof(T), &width, 1);
}

// Load named sequences into the map and count the deferred stream links.
void NiKeyframeManager::LoadBinary(NiStream* stream)
{
    KeyframeLoadBase(this, stream);
    unsigned links = 0;
    unsigned remaining;
    KeyframeRead(stream, remaining);
    while (remaining--) {
        bool embedded;
        KeyframeRead(stream, embedded);
        if (embedded) {
            char* name = nullptr;
            KeyframeReadText(stream, &name);
            char* path = nullptr;
            KeyframeReadText(stream, &path);
            unsigned index;
            KeyframeRead(stream, index);
            {
                const char* label = name;
                KeyframeHandle handle;
                KeyframeCreate(path, index, &handle, label);
                if (!handle.sequence) {
                    goto freeStrings;
                }
                if (label) {
                    auto* sequence = handle.sequence;
                    KeyframeFree(sequence->name);
                    sequence->name = nullptr;
                    const auto length = std::strlen(label) + 1;
                    sequence->name = KeyframeAllocate(length);
                    KeyframeCopy(sequence->name, length, label);
                }
                const char* key = handle.sequence->name;
                auto* retained = handle.sequence;
// The map takes ownership of this additional reference.
                _InterlockedIncrement(&retained->references);
                KeyframeInsert(&sequences, key, &retained);
            }
freeStrings:
            KeyframeFree(name);
            KeyframeFree(path);
        } else {
            KeyframeLoadLink(stream);
            ++links;
        }
    }
    KeyframeSetCount(stream, links);
}
