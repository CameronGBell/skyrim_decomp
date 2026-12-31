// Source exposure: mixed (pinned image listing, community declarations, symbol and sibling sources via the included headers and skyrim_shared/world/BGSBtrDB_510380.h).
// Code origin: original reconstruction with stream layouts following bsmain/BSModelDB_fc86e0.h and bssystem/BSResourceNiBinaryStream.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerrainLoad_510440, TerrainInput510440, TerrainStream510440, TerrainChunk510440, TerrainTarget510440, TerrainSetting510440, TerrainGrid510440: GUESS(low) STANDIN
// Set, Load, Notify, OpenTerrain, first, second, grid, chunk, x, y, loaded, target, cellX, cellY, objectMap, nodeRefs, g_setting31fd0a0, unk00, unk08: GUESS(low)
// a_size, a_input, a_prefetch, a_own, a_path, a_setting, a_grid, a_stream, a_cellX, a_cellY, a_x, a_y, a_args, a_result: GUESS(low)
// stream, buffer, streamPos, lastError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, MemoryManager, NiStream, NiBinaryStream and BSResource are labelled in the included headers.
#pragma once

#include "../../skyrim_shared/audio/BGSMaterialObject_321760.h"
#include "../../bscore/MemoryManager.h"
#include "../../bssystem/BSResourceNiBinaryStream.h"

// The input stream constructor for an existing resource.
class TerrainInput510440 : public NiBinaryStream
{
public:
    TerrainInput510440(BSResource::Stream* const& a_input, bool a_prefetch, bool a_own);  // callee at 0xf012f0
    ~TerrainInput510440() override;  // callee at 0xf014c0
    bool good() const override;
    void seek(std::int32_t) override;
    std::uint32_t tell() const override;
    void get_info(BufferInfo&) override;
    void set_endian_swap(bool) override;

    BSResource::Stream* stream;  // 20
    StreamBuffer* buffer;        // 28
    unsigned streamPos;          // 30
    unsigned lastError;          // 34
};

class TerrainStream510440 : public NiStream
{
public:
    // Start without a table for previously loaded objects.
    TerrainStream510440() { objectMap = nullptr; }
    ~TerrainStream510440() override;  // callee at 0x19b3a0
    bool Load(const char* a_path, NiBinaryStream* a_input);  // callee at 0xfd1530

    struct ObjectMap;
    ObjectMap* objectMap;  // 620
    NiPointer<NiObject> nodeRefs;    // 628
};

class TerrainGrid510440
{
public:
    void Notify(const int& a_x, const int& a_y);  // callee at 0x516500
};

struct TerrainTarget510440
{
    TerrainGrid510440* grid;  // 00
    std::uint8_t unk08[0x40];  // 08
    short x;  // 48
    short y;  // 4A
};

struct TerrainChunk510440
{
    // Use the engine heap for terrain chunks.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TerrainChunk510440(TerrainTarget510440* a_grid, TerrainStream510440& a_stream, int a_cellX, int a_cellY);  // callee at 0x510d90

    TerrainTarget510440* target;  // 00
    std::uint8_t unk08[0x18];     // 08
    bool loaded;                  // 20
};

struct TerrainSetting510440
{
    void Set(bool a_setting);  // callee at 0x50a490
    std::uint64_t unk00;       // 00
};

extern TerrainSetting510440 g_setting31fd0a0;  // data at 0x31fd0a0

struct TerrainLoad_510440
{
    TerrainTarget510440* target;  // 00
    int cellX;               // 08
    int cellY;               // 0C
    TerrainSetting510440 first;   // 10
    TerrainSetting510440 second;  // 18
};

void OpenTerrain(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args, TerrainChunk510440*& a_result);
