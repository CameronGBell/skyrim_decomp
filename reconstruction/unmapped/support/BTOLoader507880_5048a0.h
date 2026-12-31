// Source exposure: mixed (pinned image listing, CrashLogger names; community declarations, symbol and sibling sources via unmapped/support/TerrainLoad_510440.h).
// Code origin: adapted from the merged 0x510440 (unmapped/support/TerrainLoad_510440) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: both functions follow OpenTerrain of unmapped/support/TerrainLoad_510440.
// LoadBTOMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// BTOChunk5048a0, BTOResult507880, BTOLoader507880, target, loaded, chunk, unk00, unk08, a_input, a_path, a_args, a_result, a_flag: GUESS(low)
// BSShaderResourceManager, ProcessModel, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, g_pShaderResourceManager: GUESS(low); spelled as in bsmain/BSModelDB_fc86e0.h
// NiAVObject: GUESS(low) STANDIN
// a_object, a_faceGenModel, a_size, a_target, a_stream: GUESS(low)
// TerrainLoad_510440, TerrainTarget510440, TerrainStream510440, TerrainInput510440, Load, Set, first, second: from unmapped/support/TerrainLoad_510440.h, labelled there
// NiObject, MemoryManager, Instance, Allocate, AutoMemContext, topObjects, _data, BSResource: declared through unmapped/support/TerrainLoad_510440.h, labelled there
#pragma once

#include <cstddef>

#include "TerrainLoad_510440.h"

class NiAVObject : public NiObject
{
};

// The shader resource manager, declared as far as the call of its slot 0x0C reaches. The stream and object classes of
// the model database header cannot stand beside the ones used here.
class BSShaderResourceManager
{
public:
    virtual ~BSShaderResourceManager();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ProcessModel(NiAVObject* a_object, bool a_faceGenModel);  // 0C
};

extern BSShaderResourceManager* g_pShaderResourceManager;  // data at 0x331d7c0

struct BTOChunk5048a0
{
    // Chunks come from MemoryManager. guess: they hold mesh data.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BTOChunk5048a0(TerrainTarget510440* a_target, TerrainStream510440& a_stream);  // callee at 0x505220

    TerrainTarget510440* target;  // 00
    std::uint8_t unk08[0x8];      // 08
    bool loaded;                  // 10
};
static_assert(sizeof(BTOChunk5048a0) == 0x18, "BTOChunk5048a0 size");

// Where the loaded chunk is handed back.
struct BTOResult507880
{
    std::uint8_t unk00[0x28];  // 00
    BTOChunk5048a0* chunk;     // 28
};
static_assert(offsetof(BTOResult507880, chunk) == 0x28, "BTOResult507880::chunk offset");

// Open a resource. guess: a block mesh, after the name LoadBTOMesh.
void LoadBTOMesh(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args,
                 BTOChunk5048a0*& a_result);

class BTOLoader507880
{
public:
    // Open a block mesh resource and hand the chunk back in a result record.
    // NOTE: original callers pass a flag as a last argument; the body does not read it.
    void LoadBTOMesh(BSResource::Stream* const& a_input, const char* a_path, TerrainLoad_510440& a_args,
                     BTOResult507880& a_result, bool a_flag);
};
