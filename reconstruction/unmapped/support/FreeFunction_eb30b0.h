// Source exposure: mixed (the pinned image listing and project headers with community declarations and symbol labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FileEb30b0, OpenFileEb30b0, OpenArchiveEb30b0, Seek, Slot*, unk*, a_*, k*, resolved: GUESS(low) STANDIN
// ~FileEb30b0, ReadLine, Read, T, elementSize, position, readFn: GUESS(low) STANDIN
// MemoryManager, FileFinder_603f40, g_fileFinder_33016a0: from the included headers, labelled there
#pragma once

#include "FreeFunction_603f40.h"
#include "../../bscore/MemoryManager.h"

class FileEb30b0
{
public:
    FileEb30b0(const char* a_name, unsigned a_mode, std::size_t a_bufferSize, bool a_option);  // callee at 0xebe730
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    virtual ~FileEb30b0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool Seek(std::int64_t a_offset, unsigned a_origin);  // 08
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual std::int32_t ReadLine(char* a_text, std::uint32_t a_textSize, std::uint32_t a_lineEnd);  // 0D

    // Reads one value at the place the file has reached.
    template <class T>
    void Read(T& a_value)
    {
        std::uint32_t elementSize = sizeof(T);
        position += readFn(this, &a_value, sizeof(T), &elementSize, 1);
    }

    std::uint32_t position;  // 008
    std::uint32_t (*readFn)(FileEb30b0* a_file, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_elementSizes, std::uint32_t a_elementCount);  // 010
    std::uint64_t unk18[45];  // 018
};
static_assert(sizeof(FileEb30b0) == 0x180, "file allocation size");

FileEb30b0* OpenArchiveEb30b0(const char* a_path, std::size_t a_bufferSize, unsigned a_limit);  // callee at 0xeb53b0
FileEb30b0* OpenFileEb30b0(const char* a_path, unsigned a_mode, unsigned a_bufferSize);
