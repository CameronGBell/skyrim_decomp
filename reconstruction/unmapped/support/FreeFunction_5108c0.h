// Source exposure: mixed (community declarations through skyrim_shared/forms/TESForm.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerrainManager5108c0, TerrainNode5108c0, MeshArgs5108c0, EntryHolder5108c0, ResourceID5108c0, LoadResult5108c0, ModelDatabase5108c0, ModelManager5108c0, reset, Function514e00, Acquire, Function5152e0, Request, g_onPending2079500: GUESS(low) STANDIN
// Function5108c0, unk00, worldSpace, manager, node, cellX, cellY, diffuse, normal, old, entry, kLoaded, result, found: GUESS(low) STANDIN
// database, kMaxPath5108c0, kFolderLength5108c0, kFailed, kPending, a_node, a_level, a_cellX, a_cellY, a_path, a_id, a_entry, a_wait, a_out: GUESS(low) STANDIN
// a_priority, a_args: GUESS(low) STANDIN
// file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in BSResource::ID in bssystem/EntryDBBase_20bd20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/TextureQueue_fd6990.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "FreeFunction_514e00.h"
#include "FreeFunction_51c8b0.h"

struct TerrainManager5108c0
{
    std::uint64_t  unk00;       // 00
    const TESForm* worldSpace;  // 08
};
static_assert(offsetof(TerrainManager5108c0, worldSpace) == 0x08, "worldSpace offset");

struct TerrainNode5108c0
{
    TerrainManager5108c0* manager;  // 00
};

// What the loader of a terrain mesh gets along with the path.
class MeshArgs5108c0
{
public:
    MeshArgs5108c0(TerrainNode5108c0* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // callee at 0x510210

    TerrainNode5108c0*        node;     // 00
    std::int32_t              cellX;    // 08
    std::int32_t              cellY;    // 0C
    TextureEntryHolder_fd6990 diffuse;  // 10
    TextureEntryHolder_fd6990 normal;   // 18
};
static_assert(sizeof(MeshArgs5108c0) == 0x20, "MeshArgs5108c0 size");

// A counted entry of the model database.
class EntryHolder5108c0
{
public:
    void reset()
    {
        Entry514e00* const old = entry;
        if (old) {
            entry = nullptr;
            Function514e00(old);
        }
    }

    Entry514e00* entry;  // 00
};

class ResourceID5108c0
{
public:
    explicit ResourceID5108c0(const char* a_path);  // callee at 0xed3e80

    std::uint32_t file;  // 00
    std::uint32_t ext;   // 04
    std::uint32_t dir;   // 08
};
static_assert(sizeof(ResourceID5108c0) == 0x0C, "ResourceID5108c0 size");

enum class LoadResult5108c0 : std::uint32_t
{
    kLoaded = 0,
    kFailed = 1,
    kPending = 6
};

extern void (*g_onPending2079500)();  // data at 0x2079500

class ModelDatabase5108c0
{
public:
    bool             Acquire(const ResourceID5108c0& a_id, Entry514e00*& a_entry, bool a_wait);  // callee at 0x514370
    LoadResult5108c0 Function5152e0(const char* a_path, Entry514e00* a_entry, EntryHolder5108c0& a_out, std::int32_t a_priority, const MeshArgs5108c0& a_args);  // callee at 0x5152e0

    // Asks for the entry of a path and starts its load when nobody has it yet.
    LoadResult5108c0 Request(const char* a_path, EntryHolder5108c0& a_out, std::int32_t a_priority, const MeshArgs5108c0& a_args)
    {
        return Request(ResourceID5108c0(a_path), a_path, a_out, a_priority, a_args);
    }

    LoadResult5108c0 Request(const ResourceID5108c0& a_id, const char* a_path, EntryHolder5108c0& a_out, std::int32_t a_priority, const MeshArgs5108c0& a_args)
    {
        LoadResult5108c0 result = LoadResult5108c0::kFailed;
        Entry514e00*     found = nullptr;
        if (Acquire(a_id, found, false)) {
            result = Function5152e0(a_path, found, a_out, a_priority, a_args);
            if (result == LoadResult5108c0::kPending) {
                g_onPending2079500();
            }
        }
        return result;
    }
};

struct ModelManager5108c0
{
    std::uint8_t        unk00[0xD0];  // 00
    ModelDatabase5108c0 database;     // D0
};
static_assert(offsetof(ModelManager5108c0, database) == 0xD0, "database offset");

constexpr std::uint32_t kMaxPath5108c0 = 260;
// The database wants the path without the folder it starts with.
constexpr std::uint32_t kFolderLength5108c0 = 5;

LoadResult5108c0 Function5108c0(EntryHolder5108c0& a_out, TerrainNode5108c0* a_node, std::int32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // compared: 0x5108c0
