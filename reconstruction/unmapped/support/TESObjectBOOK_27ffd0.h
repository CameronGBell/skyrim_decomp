// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectBOOK, TESObjectBOOK::Activate, TESDescription, GetDescription: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectBOOKPoint, other, storage, x, y, z, TESObjectBOOKRotation, entries, TESObjectBOOKNode, unknown00, scale, rotation, position, TESObjectBOOKRef, TESObjectBOOKMethods, node, unknown388, take, count, methods, unknown08, type, unknown1B, extraData, TESObjectBOOKPlayer, TESObjectBOOKOrigin, TESObjectBOOKIdentity, TESObjectBOOKHeap, initialize, state, release, data, aligned, TESObjectBOOKMemory, TESObjectBOOKHeapState, TESObjectBOOKFree, TESObjectBOOKText, ~TESObjectBOOKText, lengthAndCapacity, text, owner, tag, target, activator, mode, item, description, unknownA9, flags, TESObjectBOOKShow, extra, book, open: GUESS(low)
#pragma once

#include <cstdint>

struct TESObjectBOOKPoint {
    float x, y, z;

    TESObjectBOOKPoint(const TESObjectBOOKPoint& other) :
        x(other.x), y(other.y), z(other.z) {}

    TESObjectBOOKPoint& operator=(const TESObjectBOOKPoint& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct TESObjectBOOKRotation { float entries[9]; };
struct TESObjectBOOKNode
{
    std::uint8_t unknown00[0x78];
    float scale;
    TESObjectBOOKRotation rotation;
    TESObjectBOOKPoint position;
};

struct TESObjectBOOKRef;
struct TESObjectBOOKMethods
{
    void (*unknown00[112])();
    TESObjectBOOKNode* (*node)(TESObjectBOOKRef*);
    void (*unknown388[91])();
    void (*take)(TESObjectBOOKRef*, TESObjectBOOKRef*, int count, bool, bool);
};

struct TESObjectBOOKRef
{
    TESObjectBOOKMethods* methods;
    std::uint8_t unknown08[0x12];
    std::uint8_t type;
    std::uint8_t unknown1B[0x55];
    std::uint8_t extraData;
};

extern TESObjectBOOKRef* TESObjectBOOKPlayer;
extern TESObjectBOOKPoint TESObjectBOOKOrigin;
extern TESObjectBOOKRotation TESObjectBOOKIdentity;

struct TESObjectBOOKHeap
{
    void initialize(unsigned* state);
    void release(char* data, bool aligned);
};
extern TESObjectBOOKHeap TESObjectBOOKMemory;
extern unsigned TESObjectBOOKHeapState;

// noexcept: the target's __std_terminate action covers the heap calls.
inline void TESObjectBOOKFree(char* storage) noexcept
{
    if (TESObjectBOOKHeapState != 2) {
        TESObjectBOOKMemory.initialize(&TESObjectBOOKHeapState);
    }
    TESObjectBOOKMemory.release(storage, false);
}

struct TESObjectBOOKText
{
    char* data = nullptr;
    unsigned lengthAndCapacity = 0;

    ~TESObjectBOOKText()
    {
        if (data) {
            TESObjectBOOKFree(data);
        }
    }
};

struct TESDescription
{
    void GetDescription(TESObjectBOOKText& text, void* owner, unsigned tag);
};

class TESObjectBOOK
{
public:
    bool Activate(TESObjectBOOKRef* target, TESObjectBOOKRef* activator, unsigned char mode,
                  void* item, int count);

    std::uint8_t unknown00[0xa8];
    TESDescription description;
    std::uint8_t unknownA9[0x67];
    std::uint8_t flags;
};

void TESObjectBOOKShow(TESObjectBOOKText& text, void* extra, TESObjectBOOKRef* target,
                       TESObjectBOOK* book, TESObjectBOOKPoint position,
                       TESObjectBOOKRotation rotation, float scale, bool open);
