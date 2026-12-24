// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// TESModel, TESFile, TESFile::GetCurrentSubRecordType: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadSubrecord, LoadModelTextures, ReadString, ReadChunkData, SetModelPath,
// currentChunkSize, field10, field18, field20, field22, byte23: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <malloc.h>

struct TESFile
{
    std::uint32_t GetCurrentSubRecordType();
    void ReadString(char* a_buffer);
    void ReadChunkData(void* a_dest, std::uint32_t a_size);

    std::uint8_t unk00[0x2A0];
    std::uint32_t currentChunkSize;
};
static_assert(offsetof(TESFile, currentChunkSize) == 0x2A0, "TESFile::currentChunkSize offset");

void LoadModelTextures(
    void* a_textures,
    std::uint16_t* a_numTextures,
    void* a_addons,
    std::uint8_t* a_numAddons,
    TESFile* a_file);

class TESModel
{
public:
    virtual ~TESModel();
    virtual void VFunc08();
    virtual void VFunc10();
    virtual void VFunc18();
    virtual void VFunc20();
    virtual void SetModelPath(const char* a_path);

    static void LoadSubrecord(TESModel* a_model, TESFile* a_file);

    std::uint64_t unk08;
    void* field10;
    void* field18;
    std::uint16_t field20;
    std::uint8_t field22;
    std::uint8_t byte23;
};
static_assert(offsetof(TESModel, field10) == 0x10, "TESModel::field10 offset");
static_assert(offsetof(TESModel, field18) == 0x18, "TESModel::field18 offset");
static_assert(offsetof(TESModel, field20) == 0x20, "TESModel::field20 offset");
static_assert(offsetof(TESModel, field22) == 0x22, "TESModel::field22 offset");
static_assert(offsetof(TESModel, byte23) == 0x23, "TESModel::byte23 offset");
