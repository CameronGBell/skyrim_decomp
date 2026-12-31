// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; memory manager reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb8db0 Functioneb8db0
// Adapted bodies: none
#include "FreeFunction_eb8db0.h"

const char* Functioneb8db0(Archive_eb8db0* a_self, std::size_t a_dirIdx, std::size_t a_fileIdx)
{
    if ((a_self->flags208 & 0x20u) != 0) {
        return a_self->nameBuffer + a_self->nameOffsets[a_dirIdx][a_fileIdx];
    }

    if ((static_cast<std::uint8_t>(a_self->flags19C >> 1) & 1u) != 0) {
        if (a_self->nameBuffer != nullptr) {
            Free_eb8db0(a_self->nameBuffer);
            a_self->nameBuffer = nullptr;
        }

        a_self->nameBuffer = static_cast<char*>(MemoryManager::Instance().Allocate(0x100, 0, false));

        bool useOffsets;
        if (g_mode_eb8db0 == 1) {
            useOffsets = ((a_self->flags19C >> 5) & 1u) != 0;
        } else {
            useOffsets = g_mode_eb8db0 != 0;
        }

        std::uint32_t idx = 0;
        if (useOffsets) {
            a_self->Seek(static_cast<std::int32_t>(a_self->nameOffsets[a_dirIdx][a_fileIdx]) + a_self->nameTableOffset, g_seekSet_eb8db0);
            a_self->ReadBytes(a_self->nameBuffer, 1);
            while (a_self->nameBuffer[idx] != 0) {
                ++idx;
                a_self->ReadBytes(a_self->nameBuffer + idx, 1);
            }
            return a_self->nameBuffer;
        }

        a_self->Seek(a_self->nameTableOffset, g_seekSet_eb8db0);
        for (std::uint32_t d = 0; d < a_dirIdx; ++d) {
            for (std::uint32_t f = 0; f < a_self->dirs[d].fileCount; ++f) {
                char ch = 1;
                do {
                    a_self->ReadBytes(&ch, 1);
                } while (ch != 0);
            }
        }
        for (std::uint32_t f = 0; f < a_fileIdx; ++f) {
            char ch = 1;
            do {
                a_self->ReadBytes(&ch, 1);
            } while (ch != 0);
        }

        a_self->ReadBytes(a_self->nameBuffer, 1);
        while (a_self->nameBuffer[idx] != 0) {
            ++idx;
            a_self->ReadBytes(a_self->nameBuffer + idx, 1);
        }
        return a_self->nameBuffer;
    }

    return nullptr;
}
