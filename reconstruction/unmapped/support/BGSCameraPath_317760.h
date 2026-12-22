// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSCameraPath, PathList317760, PathList317760::Find24AEA0, PathList317760::Compact24AF00, PathList317760::unk00, PathList317760::data08, PathList317760::unk10, PathList317760::capacity14, PathList317760::count18, PathParent317760, PathParent317760::unk00, PathParent317760::children40, PathManager317760, PathManager317760::GetDefaultList3182F0, g_pathManager317760, BGSCameraPath::unk00, BGSCameraPath::parent48, BGSCameraPath::sibling50, a_path: GUESS(low)
// BGSCameraPath::DetachFromParent: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSCameraPath;

struct PathList317760
{
    std::uint32_t Find24AEA0(const BGSCameraPath* a_path) const;
    void Compact24AF00();

    std::uint8_t unk00[0x08];  // 00
    BGSCameraPath** data08;    // 08
    std::uint32_t unk10;       // 10
    std::uint32_t capacity14;  // 14
    std::uint32_t count18;     // 18
};
static_assert(offsetof(PathList317760, data08) == 0x08, "data08 offset");
static_assert(offsetof(PathList317760, capacity14) == 0x14, "capacity14 offset");
static_assert(offsetof(PathList317760, count18) == 0x18, "count18 offset");

struct PathParent317760
{
    std::uint8_t unk00[0x40];  // 00
    PathList317760* children40; // 40
};
static_assert(offsetof(PathParent317760, children40) == 0x40, "children40 offset");

struct PathManager317760
{
    PathList317760* GetDefaultList3182F0();
};

extern PathManager317760* g_pathManager317760;

class BGSCameraPath
{
public:
    void DetachFromParent();  // compared: 0x317760

    std::uint8_t unk00[0x48];   // 00
    PathParent317760* parent48; // 48
    BGSCameraPath* sibling50;   // 50
};
static_assert(offsetof(BGSCameraPath, parent48) == 0x48, "parent48 offset");
static_assert(offsetof(BGSCameraPath, sibling50) == 0x50, "sibling50 offset");
