// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBlendInterpolator, NiBlendInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendInterpolatorSaveOutput, NiBlendInterpolatorSaveStream, NiBlendInterpolatorSaveStreamOps, NiBlendInterpolatorSaveEntry, NiBlendInterpolatorSaveBase, writeScalar, writeLink, write, position, ops, output, flags, capacity, activeCount, singleIndex, priority, nextPriority, entries, single, threshold, singleTime, prioritySum, nextSum, ease, interpolator, weight, normalizedWeight, updateTime, unknown00, unknown0C, unknown08, unknown11, unknown18, unknown1E, preceding: GUESS(low)
#pragma once

#include <cstdint>

struct NiBlendInterpolatorSaveOutput
{
    std::uint8_t unknown00[8];
    unsigned position;
    std::uint8_t unknown0C[12];
    unsigned (*write)(NiBlendInterpolatorSaveOutput*, const void*, unsigned, unsigned*, unsigned);

    template<class T>
    void writeScalar(const T& value)
    {
        unsigned size = sizeof(T);
        position += write(this, &value, sizeof(T), &size, 1);
    }
};

struct NiBlendInterpolatorSaveStream;
struct NiBlendInterpolatorSaveStreamOps
{
    void (*preceding[12])();
    void (*writeLink)(NiBlendInterpolatorSaveStream*, void*);
};

struct NiBlendInterpolatorSaveStream
{
    NiBlendInterpolatorSaveStreamOps* ops;
    std::uint8_t unknown08[0x298];
    NiBlendInterpolatorSaveOutput* output;
};

struct NiBlendInterpolatorSaveEntry
{
    void* interpolator;
    float weight;
    float normalizedWeight;
    std::int8_t priority;
    std::uint8_t unknown11[3];
    float updateTime;
    std::uint8_t unknown18[8];
};
static_assert(sizeof(NiBlendInterpolatorSaveEntry) == 0x20, "Blend entry stride");

class NiBlendInterpolator
{
public:
    void SaveBinary(NiBlendInterpolatorSaveStream& stream);

    std::uint8_t unknown00[0x18];
    std::uint8_t flags;
    std::uint8_t capacity;
    std::uint8_t activeCount;
    std::uint8_t singleIndex;
    std::int8_t priority;
    std::int8_t nextPriority;
    std::uint8_t unknown1E[2];
    NiBlendInterpolatorSaveEntry* entries;
    void* single;
    float threshold;
    float singleTime;
    float prioritySum;
    float nextSum;
    float ease;
};

extern "C" void NiBlendInterpolatorSaveBase(NiBlendInterpolator*, NiBlendInterpolatorSaveStream&);
