// Source exposure: mixed (pinned image, community headers, sibling source and symbol names via bssystem/Archive_eb4ba0.h).
// Code origin: original reconstruction with the project archive declarations and helpers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb8bd0 Archive::UnkEB8BD0
// CI hash: 0xeb8bd0 ?UnkEB8BD0@Archive@@QEAAPEBD_K@Z
// Adapted bodies: none
#include "Archive_eb8bd0.h"

// Read byte-sized components and advance the stream by the actual count.
static inline void ReadNameBytes(Archive& archive, void* buffer, unsigned count)
{
    unsigned unit = 1;
    archive._absoluteCurrentPos += archive._readFn(&archive, buffer, count, &unit, 1);
}

// Release the previous directory name.
// noexcept: the target has a terminate state around deallocation.
static inline void FreeName(char* buffer) noexcept
{
    MemoryManager::Instance().Deallocate(buffer, false);
}

// Use the retained names if available, otherwise walk the directory records to read one name.
const char* Archive::UnkEB8BD0(std::uint64_t a_dirIndex)
{
    if (TestBit(statusFlags, 4)) {
        return unk210 + unk218[a_dirIndex];
    }
    if (TestBit(flags, 0)) {
        const unsigned directoryTotal = directoryCount;
        seek(static_cast<int>(sizeof(BSArchiveHeader) + directoryTotal * sizeof(BSDirectoryEntry)), g_fromStart_eb8bd0);
        unsigned char length;
        for (unsigned i = 0; i < a_dirIndex; ++i) {
            ReadNameBytes(*this, &length, 1);
            const unsigned fileTotal = directories[i].count;
            seek(static_cast<int>(length + fileTotal * sizeof(BSFileEntry)), g_fromCurrent_eb8bd0);
        }
        ReadNameBytes(*this, &length, 1);
        if (unk210) {
            FreeName(unk210);
            unk210 = nullptr;
        }
        const std::size_t size = length;
        unk210 = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
        ReadNameBytes(*this, unk210, length);
        return unk210;
    }
    return nullptr;
}
