// Source exposure: mixed (F4 sibling resemblance, run-time type information of the image; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokStreambufFactory, HavokFileStreambufWriter: EXE_RTTI; the function is in slot 4 of the first class and builds an object with the table of the second
// hkReferencedObject, hkStreamWriter_3fdba0: from bshavok/HavokStreambufWriter_3fdba0.h, labelled there
// hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// BSFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the class of the 0x180 bytes is this one is a guess
// OpenWriter, hkMemoryRouter, hkMemoryRouter::heap, g_hkMemoryRouterTlsSlot, TlsGetValue, kModeWrite, kBufferSize, file, unk18, router, object, unk00, a_object, a_name, a_mode, a_bufferSize, a_flag, a_size, a_index, Slot00 to Slot03: GUESS(low)
// NiFile, unknown48: from bssystem/NiFile.h and BSFile.h, labelled there
#pragma once

#include "../../bssystem/NiFile.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bshavok/HavokStreambufWriter_3fdba0.h"
#include "../../bshavok/hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view: only the heap allocator is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter::heap offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// Partial view following bssystem/BSFile.h, with the file-opening constructor used here.
class BSFile : public NiFile
{
public:
    static constexpr std::uint32_t kModeWrite = 1;
    static constexpr std::uint32_t kBufferSize = 0x2800;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFile(const char* a_name, std::uint32_t a_mode, std::uint32_t a_bufferSize, bool a_flag);  // callee at 0xebe730

    std::uint8_t unknown48[0x138];  // 48
};
static_assert(sizeof(BSFile) == 0x180, "the allocation size the writer requests");

// Writes a Havok stream to a file of the game.
class HavokFileStreambufWriter : public hkStreamWriter_3fdba0
{
public:
    explicit HavokFileStreambufWriter(const char* a_name) : unk18(true)
    {
        file = new BSFile(a_name, BSFile::kModeWrite, BSFile::kBufferSize, false);
    }
    ~HavokFileStreambufWriter() override;  // 00

    // Takes the block from the thread's memory router and notes its size in the object.
    static void* operator new(std::size_t a_size)
    {
        hkMemoryRouter* const     router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        hkReferencedObject* const object = static_cast<hkReferencedObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    static void operator delete(void* a_object, std::size_t a_size)
    {
        hkMemoryRouter* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->heap->BlockFree(a_object, static_cast<int>(a_size));
    }

    BSFile* file;   // 10
    bool    unk18;  // 18
};
static_assert(offsetof(HavokFileStreambufWriter, file) == 0x10, "HavokFileStreambufWriter::file offset");
static_assert(sizeof(HavokFileStreambufWriter) == 0x20, "HavokFileStreambufWriter size");

// Opens the files of the game for Havok. Partial view: the slots after 04 are left out.
class HavokStreambufFactory
{
public:
    virtual void            Slot00();                         // 00
    virtual void            Slot01();                         // 01
    virtual void            Slot02();                         // 02
    virtual void            Slot03();                         // 03
    virtual hkStreamWriter_3fdba0* OpenWriter(const char* a_name);  // 04, compared: 0x3ff190
};
