// Source exposure: mixed (the pinned image listing; through Reader_c6dc30.h, the public Fallout 4 sibling decompilation, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6f700 Reader::closeElement
// Adapted bodies: none
#include "Reader_c6f700.h"

// Reads the end of the element opened last: 0 when the parser stands at it, 1 when it does not.
std::int32_t Reader::closeElement()
{
    _skipWhiteSpace();
    const char* name = cache(m_parser.getBlockName());
    if (unk100._size <= 0) {
        return 1;
    }
    if (name != unk100.back()) {
        return 1;
    }
    m_parser.advance();
    --unk100._size;
    return 0;
}
