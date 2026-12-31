// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// MemScope_1c7420, NameNode_1c7420, TESFile_1c7420, FileNode_1c7420, DataHandler_1c7420, g_memContext_1c7420_tls_0x768, g_dataHandler_1c7420, Function1c7420: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/MemoryManager.h"

extern thread_local std::uint32_t g_memContext_1c7420_tls_0x768;

struct MemScope_1c7420
{
    explicit MemScope_1c7420(std::uint32_t a_ctx) : previous(g_memContext_1c7420_tls_0x768)
    {
        g_memContext_1c7420_tls_0x768 = a_ctx;
    }

    ~MemScope_1c7420() { g_memContext_1c7420_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

struct NameNode_1c7420
{
    const char*      item;  // 00
    NameNode_1c7420* next;  // 08
};
static_assert(sizeof(NameNode_1c7420) == 0x10, "NameNode_1c7420 size");

struct TESFile_1c7420
{
    TESFile_1c7420(const char* a_directory, const char* a_fileName, std::uint32_t a_flags, std::int32_t a_arg4,
        void* a_arg5);

    void Open(std::uint32_t a_flags);
    void Register();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t    unk000[0x58];
    char            name58[0x104];
    std::uint8_t    unk15C[0x2E4];
    NameNode_1c7420 masterNames440;
    std::uint8_t    unk450[0x78];
};
static_assert(offsetof(TESFile_1c7420, name58) == 0x58, "TESFile_1c7420::name58 offset");
static_assert(offsetof(TESFile_1c7420, masterNames440) == 0x440, "TESFile_1c7420::masterNames440 offset");
static_assert(sizeof(TESFile_1c7420) == 0x4C8, "TESFile_1c7420 size");

struct FileNode_1c7420
{
    TESFile_1c7420*  item;  // 00
    FileNode_1c7420* next;  // 08
};
static_assert(sizeof(FileNode_1c7420) == 0x10, "FileNode_1c7420 size");

struct DataHandler_1c7420
{
    TESFile_1c7420* LookupFile(const char* a_name) const
    {
        const FileNode_1c7420* node = &filesD60;
        if (!a_name) {
            return nullptr;
        }
        while (node && node->item) {
            TESFile_1c7420* file = node->item;
            if (_stricmp(a_name, file->name58) == 0) {
                return file;
            }
            node = node->next;
        }
        return nullptr;
    }

    std::uint8_t    unk000[0xD60];
    FileNode_1c7420 filesD60;
};
static_assert(offsetof(DataHandler_1c7420, filesD60) == 0xD60, "DataHandler_1c7420::filesD60 offset");

extern DataHandler_1c7420* g_dataHandler_1c7420;

void Function1c7420(const char* a_fileName, const char* a_directory);  // compared: 0x1c7420
