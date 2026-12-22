// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompressedArchiveFile: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchiveFileBase, ArchiveMemoryManager, ArchiveStreamObj, ArchiveBufferObj, g_archiveMemoryManager, g_archiveMemoryState, InitArchiveMemoryManager, FreeArchiveMemoryBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArchiveMemoryManager
{
    std::uint8_t unk00[0x08];
};

extern ArchiveMemoryManager g_archiveMemoryManager;
extern std::uint32_t g_archiveMemoryState;

void InitArchiveMemoryManager(ArchiveMemoryManager* a_mgr, std::uint32_t* a_state);
void FreeArchiveMemoryBlock(ArchiveMemoryManager* a_mgr, void* a_block, bool a_aligned);

struct ArchiveStreamObj;
extern "C" void CloseArchiveStream(ArchiveStreamObj* a_stream);

struct ArchiveStreamObj
{
    static void operator delete(void* a_ptr)
    {
        if (g_archiveMemoryState != 2u) {
            InitArchiveMemoryManager(&g_archiveMemoryManager, &g_archiveMemoryState);
        }
        FreeArchiveMemoryBlock(&g_archiveMemoryManager, a_ptr, false);
    }
};

struct ArchiveBufferObj
{
    static void operator delete(void* a_ptr)
    {
        if (g_archiveMemoryState != 2u) {
            InitArchiveMemoryManager(&g_archiveMemoryManager, &g_archiveMemoryState);
        }
        FreeArchiveMemoryBlock(&g_archiveMemoryManager, a_ptr, false);
    }
};

class ArchiveFileBase
{
public:
    virtual ~ArchiveFileBase();

    std::uint8_t unk08[0x188];
};
static_assert(sizeof(ArchiveFileBase) == 0x190, "ArchiveFileBase size");

class CompressedArchiveFile : public ArchiveFileBase
{
public:
    ~CompressedArchiveFile() override;  // deleting dtor compared: 0xeba680

    ArchiveStreamObj* stream;
    ArchiveBufferObj* buffer;
    std::uint8_t unk1A0[0x10];
};
static_assert(offsetof(CompressedArchiveFile, stream) == 0x190, "CompressedArchiveFile::stream offset");
static_assert(offsetof(CompressedArchiveFile, buffer) == 0x198, "CompressedArchiveFile::buffer offset");
static_assert(sizeof(CompressedArchiveFile) == 0x1B0, "CompressedArchiveFile size");
