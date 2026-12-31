// Source exposure: mixed (the pinned image listing and project headers with community declarations and symbol labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileEb30b0, OpenFileEb30b0, OpenArchiveEb30b0, Seek, Slot*, unk*, a_*, k*, resolved: GUESS(low) STANDIN
// MemoryManager, FileFinder_603f40, g_fileFinder_33016a0: from the included headers, labelled there
#pragma once

#include "FreeFunction_603f40.h"
#include "../../bscore/MemoryManager.h"

class FileEb30b0
{
public:
    FileEb30b0(const char* a_name, unsigned a_mode, std::size_t a_bufferSize, bool a_option);  // callee at 0xebe730
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool Seek(std::int64_t a_offset, unsigned a_origin);  // 08

    std::uint64_t unk08;
    std::uint64_t unk10[46];
};
static_assert(sizeof(FileEb30b0) == 0x180, "file allocation size");

FileEb30b0* OpenArchiveEb30b0(const char* a_path, std::size_t a_bufferSize, unsigned a_limit);  // callee at 0xeb53b0
FileEb30b0* OpenFileEb30b0(const char* a_path, unsigned a_mode, unsigned a_bufferSize);
