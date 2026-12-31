// Source exposure: mixed (pinned image listing; community declarations through MemoryManager.h).
// Code origin: original; explicit instantiation of the compiler's standard header template with MemoryManager operator new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Template from the compiler's standard headers; the source is our own instantiation.
// SharedItem_1265350, Allocate_1265350: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <memory>
#include <new>
#include <vector>

#include "../../bscore/MemoryManager.h"

inline void* Allocate_1265350(std::size_t a_size);

inline void* Allocate_1265350(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* operator new(std::size_t a_size)
{
    return Allocate_1265350(a_size);
}

struct SharedItem_1265350;
