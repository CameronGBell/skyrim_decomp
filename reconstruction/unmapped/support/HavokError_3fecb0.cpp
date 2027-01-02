// Source exposure: mixed (the Fallout 4 sibling decompilation; merged units; community headers; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:294
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fecb0 HavokError::disableReport
// Adapted bodies: HavokError::disableReport
#include "HavokError_3fecb0.h"

// Turns off the physics engine's messages from one line of a source file; the folder of the file does not count.
void HavokError::disableReport(const char* a_file, int a_line)
{
    // Reduce the path to the file name with its extension.
    char name[128];
    char extension[32];
    _splitpath_s(a_file, nullptr, 0, nullptr, 0, name, sizeof(name), extension, sizeof(extension));
    strcat_s(name, sizeof(name), extension);

    // The entry outlives this call, so it needs its own copy of the name. The destructor (HavokError_3fe3e0.cpp) and
    // enableReport (HavokError_3fedb0.cpp) free it.
    hkFileLine entry = { DuplicateString(name), a_line };
    AppendCopy(m_disabledReports, entry);
}
