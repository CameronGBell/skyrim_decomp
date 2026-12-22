// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSCameraShot, BGSCameraShot::SetTargetNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShotHeap, g_BGSCameraShotHeap, g_BGSCameraShotHeapState, prepare, acquireStorage, operator new, BGSCameraShotNode, BGSCameraShotOps, BGSCameraShotString, ~BGSCameraShotString, BGSCameraShotFormat, BGSCameraShotRef, operator=, slot, g_BGSCameraShotUnnamed, g_BGSCameraShotFormat, ops, unknown, other, release, asRoot, references, name, parent, translation, beforeParent, beforeTranslation, tail, setName, text, flags, directTarget, beforeTarget, target, beforeRoot, root: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct BGSCameraShotHeap
{
    void prepare(unsigned* state);
    void* acquireStorage(std::size_t size, std::size_t alignment, bool aligned);
};

extern BGSCameraShotHeap g_BGSCameraShotHeap;
extern unsigned g_BGSCameraShotHeapState;

struct BGSCameraShotString
{
    explicit BGSCameraShotString(const char* value);
    ~BGSCameraShotString();
    const char* text;
};

struct BGSCameraShotNode;
struct BGSCameraShotOps
{
    void* unknown;
    void (*release)(BGSCameraShotNode*);
    void* other[3];
    void* (*asRoot)(BGSCameraShotNode*);
};

struct BGSCameraShotNode
{
    static void* operator new(std::size_t size)
    {
        if (g_BGSCameraShotHeapState != 2)
            g_BGSCameraShotHeap.prepare(&g_BGSCameraShotHeapState);
        return g_BGSCameraShotHeap.acquireStorage(size, 0, false);
    }

    explicit BGSCameraShotNode(unsigned capacity);
    void setName(const BGSCameraShotString& value);

    BGSCameraShotOps* ops;
    long references;
    const char* name;
    char beforeParent[0x18];
    BGSCameraShotNode* parent;
    char beforeTranslation[0x68];
    float translation[3];
    char tail[0x7c];
};
static_assert(sizeof(BGSCameraShotNode) == 0x128, "Node allocation size");

extern const char g_BGSCameraShotUnnamed[];
extern const char g_BGSCameraShotFormat[];
void BGSCameraShotFormat(char* buffer, std::size_t size, const char* format, ...);

struct BGSCameraShotRef
{
    BGSCameraShotNode* slot;
    BGSCameraShotRef& operator=(BGSCameraShotNode* node);
};

inline BGSCameraShotRef& BGSCameraShotRef::operator=(BGSCameraShotNode* node)
{
    auto previous = slot;
    if (previous != node) {
        if (node) {
// Retain the incoming node before publishing it.
            _InterlockedIncrement(&node->references);
        }
        slot = node;
        if (previous) {
// Release the previous node on its last reference.
            const long count = _InterlockedDecrement(&previous->references);
            if (!count)
                previous->ops->release(previous);
        }
    }
    return *this;
}

class BGSCameraShot
{
public:
    void SetTargetNode(BGSCameraShotNode* node);

    char unknown[0x64];
    unsigned flags;
    bool directTarget() const { return (flags >> 1) & 1; }
    char beforeTarget[0x28];
    BGSCameraShotRef target;
    char beforeRoot[0x10];
    BGSCameraShotRef root;
};
