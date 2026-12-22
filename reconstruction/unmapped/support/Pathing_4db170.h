// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pathing: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140476C90, g_tlsContextSlot4db170, ScopedTlsContext4db170, PathItem4db170, PathSource4db170, PathPair4db170, FetchPair4db170: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint8_t g_tlsPad4db170[0x768];
extern __declspec(thread) std::uint32_t g_tlsContextSlot4db170;

struct ScopedTlsContext4db170
{
    explicit ScopedTlsContext4db170(std::uint32_t a_value)
        : prev(g_tlsContextSlot4db170)
    {
        g_tlsContextSlot4db170 = a_value;
    }

    ~ScopedTlsContext4db170()
    {
        g_tlsContextSlot4db170 = prev;
    }

    std::uint32_t prev;
};

struct PathItem4db170
{
    std::uint8_t unk00[0x14];  // +0x00
    std::uint32_t value14;     // +0x14
};
static_assert(offsetof(PathItem4db170, value14) == 0x14, "PathItem4db170::value14 offset mismatch");

struct PathPair4db170
{
    std::uint32_t first;   // +0x00
    std::uint32_t second;  // +0x04
};

class PathSource4db170
{
public:
    std::uint32_t GetFallbackId() const;
};

void FetchPair4db170(const PathSource4db170* a_source, PathItem4db170** a_first, PathItem4db170** a_second);

class Pathing
{
public:
    void sub_140476C90(const PathSource4db170* a_source, void* a_out);  // compared: 0x4db170
    void ApplyPair(const PathPair4db170* a_pair, void* a_out);
};
