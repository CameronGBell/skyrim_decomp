// Source exposure: mixed (the pinned image listing; through BSTArray.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InstalledContentWorker60b680: GUESS(low); the object InstalledContent deletes in its destructor; the merged InstalledContent_60ae60.h declares it without members as InstalledContentDtorWorker
// ContentArray60ca70, ContentArray60ca70::DeleteItems60ca70, unk00, items08, array20, current38, array40, unk58: GUESS(low)
// BSTArray: from bscore/BSTArray.h, labelled there; the element types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

// An array that owns the objects it points at.
class ContentArray60ca70 : public BSTArray<void*>
{
public:
    void DeleteItems60ca70();  // callee at 0x60ca70, declared only
};

class InstalledContentWorker60b680
{
public:
    ~InstalledContentWorker60b680();  // compared: 0x60b680

    std::uint64_t      unk00;      // 00
    ContentArray60ca70 items08;    // 08
    BSTArray<void*>    array20;    // 20
    std::int64_t       current38;  // 38
    BSTArray<void*>    array40;    // 40
    std::uint64_t      unk58;      // 58
};
static_assert(offsetof(InstalledContentWorker60b680, array20) == 0x20, "array20 offset");
static_assert(offsetof(InstalledContentWorker60b680, current38) == 0x38, "current38 offset");
static_assert(offsetof(InstalledContentWorker60b680, array40) == 0x40, "array40 offset");
static_assert(sizeof(InstalledContentWorker60b680) == 0x60, "the size InstalledContent's destructor frees");
