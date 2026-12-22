// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadCellIDs, PathingCellLoaderVTable, PathingCellLoader, PathingCellDataMgr, g_pathingCellTag, g_pathingCellTagName, g_pathingDataMgr, RegisterPathingCellTag, GetPathingCellTag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingCellLoader;

struct PathingCellLoaderVTable
{
    std::uint8_t unk00[0x28];
    void (*readFormID28)(PathingCellLoader*, std::uint32_t*);
    std::uint8_t unk30[0x28];
    void (*readFormID58)(PathingCellLoader*, std::uint32_t*, bool*);
    void (*readFormID60)(PathingCellLoader*, std::uint32_t*);
    std::uint8_t unk68[0x20];
    std::uint32_t (*getVersion88)(PathingCellLoader*);
};

static_assert(offsetof(PathingCellLoaderVTable, readFormID28) == 0x28, "layout");
static_assert(offsetof(PathingCellLoaderVTable, readFormID58) == 0x58, "layout");
static_assert(offsetof(PathingCellLoaderVTable, readFormID60) == 0x60, "layout");
static_assert(offsetof(PathingCellLoaderVTable, getVersion88) == 0x88, "layout");

struct PathingCellLoader
{
    const PathingCellLoaderVTable* vtable00;
};

struct PathingCellDataMgr
{
    void* LookupForm(std::uint32_t a_formID);
};

extern std::uint32_t g_pathingCellTag;
extern const char g_pathingCellTagName[];
extern PathingCellDataMgr* g_pathingDataMgr;
void RegisterPathingCellTag(std::uint32_t* a_tag, const char* a_name, std::uint32_t a_flags);

inline std::uint32_t GetPathingCellTag()
{
    if (g_pathingCellTag == 0u) {
        RegisterPathingCellTag(&g_pathingCellTag, g_pathingCellTagName, 0u);
    }
    return g_pathingCellTag;
}

class PathingCell
{
public:
    std::uint8_t unk00[0x10];
    std::uint32_t cellID10;
    std::uint32_t cellID14;

    void LoadCellIDs(PathingCellLoader* a_loader);
};

static_assert(offsetof(PathingCell, cellID10) == 0x10, "layout");
static_assert(offsetof(PathingCell, cellID14) == 0x14, "layout");
