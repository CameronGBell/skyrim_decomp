// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the iterator declarations in CharactersIterator_e3aee0.h.
// SPDX-License-Identifier: CC0-1.0
// RunCursor_e466d0, FormatRun_e466d0: GUESS(low) STANDIN; the iterator and format position agree with the constructor
// start, length, format, Current, AdvanceTo, a_position, run, next: GUESS(low)
#pragma once

#include "thirdparty/scaleform/CharactersIterator_e3aee0.h"

struct FormatRun_e466d0
{
    std::size_t start;   // 00
    std::size_t length;  // 08
    void* format;        // 10
};

class RunCursor_e466d0 : public RunIteratore3b000
{
public:
    const RunInfoe3b000& Current();  // callee at 0xe3b9a0
    void AdvanceTo(std::int64_t a_position);
};
