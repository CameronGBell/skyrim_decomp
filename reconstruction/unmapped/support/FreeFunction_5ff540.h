// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged units named below; sibling sources cited for a resemblance only, not opened).
// Code origin: written from the pinned image listing; the file storage's members follow the merged bssystem/BSSystemFileStorage_ec3320.h
// SPDX-License-Identifier: CC0-1.0
// BSSystemFileStorage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view. CrashLogger labels its constructor Init, as the merged BSSystemFileStorage_ec3260.h notes.
// BSSystemFileStorage::IsGood, attributes, goodForRead: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGameDataSystemUtility, InstalledContent3210eb0: EXE_RTTI STANDIN; partial views with only what is used here
// BSStaticStringT: declared in the included BSStaticStringT_2fc9e0.h, labelled there
// MakeLower, Format: GUESS(low); added to that header
// MemoryManager: declared and labelled in the included header
// ContentFile5ff540, storage, path, owner, unk158, modFolder, unk00, unk08, unk10, unk18, unk24, unk28, unk2C, unk30, unk31, unk33, unk34, unk000: GUESS(low)
// Function5ff540, Function609510, Functionec0c30, Function15999d0, FilePath, FilePathUtilities::NormPath, kAccessMode, kOpenMode, g_installedContent3210eb0, g_joinFormat17f6b9c, a_path, a_owner, a_mode, a_open: GUESS(low)
// Adapted bodies: the program's operator new, from the merged unit unmapped/support/BNETRequester_5f8e60.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memorymanager_memory.h:50 resembles operatornew (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:6447 resembles operatornew (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStaticStringT_2fc9e0.h"
#include "../../bscore/MemoryManager.h"

using FilePath = BSStaticStringT<260>;

namespace FilePathUtilities
{
bool NormPath(const char* a_path, FilePath& a_result, bool a_unk);  // callee at 0xec1280
}

// A file of the system that is read and written as a storage. The merged headers of its constructor give the last parameter
// as a bool; the compared code passes 2 there.
class BSSystemFileStorage
{
public:
    BSSystemFileStorage(const char* a_path, std::uint32_t a_mode, std::uint32_t a_open);  // callee at 0xec3260
    ~BSSystemFileStorage();                                                             // callee at 0xec32f0

    bool IsGood();  // callee at 0xec3320

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint32_t attributes;   // 20
    std::uint32_t unk24;        // 24
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
    std::uint8_t  unk30;        // 30
    std::uint8_t  unk31;        // 31
    bool          goodForRead;  // 32
    std::uint8_t  unk33;        // 33
    std::uint32_t unk34;        // 34
};
static_assert(sizeof(BSSystemFileStorage) == 0x38, "BSSystemFileStorage size");

// The game's memory comes from the game heap; the program's own operator new says so.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Finds the game's data files and those of mods.
class BSGameDataSystemUtility
{
public:
    std::uint8_t unk000[0x454];   // 000
    char         modFolder[260];  // 454
};
static_assert(offsetof(BSGameDataSystemUtility, modFolder) == 0x454, "BSGameDataSystemUtility::modFolder offset");

BSGameDataSystemUtility* Function15999d0();  // callee at 0x15999d0

// The content that is on the disk.
class InstalledContent3210eb0
{
public:
    std::int32_t Function609510(const char* a_path);  // callee at 0x609510
};

extern InstalledContent3210eb0* g_installedContent3210eb0;  // data at 0x3210eb0
extern const char               g_joinFormat17f6b9c[];     // data at 0x17f6b9c

bool Functionec0c30(const char* a_path);  // callee at 0xec0c30

// An open file of content together with its path.
struct ContentFile5ff540
{
    static constexpr std::uint32_t kAccessMode = 2;
    static constexpr std::uint32_t kOpenMode = 2;

    // Opens the file at a_path and keeps a copy of the path.
    ContentFile5ff540(const FilePath& a_path, void* a_owner) :
        storage(a_path.QString(), kAccessMode, kOpenMode), path(a_path), owner(a_owner), unk158(0)
    {
    }

    BSSystemFileStorage storage;  // 000
    FilePath            path;     // 038
    void*               owner;    // 150
    std::uint64_t       unk158;   // 158
};
static_assert(sizeof(ContentFile5ff540) == 0x160, "ContentFile5ff540 size");

ContentFile5ff540* Function5ff540(const char* a_path, void* a_owner);  // compared: 0x5ff540
