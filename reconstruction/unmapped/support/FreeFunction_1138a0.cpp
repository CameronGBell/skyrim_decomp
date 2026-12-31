// Source exposure: mixed (the pinned image listing; community headers and Fallout 4 PDB names through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_1138a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1138a0 Function1138a0
#include "FreeFunction_1138a0.h"

// Returns an existing pooled copy of a_str, or allocates, copies, and registers a new one.
char* Function1138a0(char* a_buf, const char* a_str)
{
    std::vector<char*>* const pool = g_stringPool_369ae90;
    if (a_str == nullptr) {
        return nullptr;
    }

    const std::size_t len = std::strlen(a_str);
    if (len == 0u) {
        return nullptr;
    }

    for (std::int32_t i = 0; static_cast<std::size_t>(i) < pool->size(); ++i) {
        if (std::strcmp(a_str, (*pool)[i]) == 0) {
            return (*pool)[i];
        }
    }

    a_buf = static_cast<char*>(MemoryManager::Instance().Allocate(len + 1u, 0, false));
    std::memset(a_buf, 0, len + 1u);
    strcpy_s(a_buf, len + 1u, a_str);
    pool->push_back(a_buf);
    return a_buf;
}
