// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts and community declarations via BGSSaveGameBuffer_639f00).
// Code origin: original string handling with buffer writes adapted from BGSSaveGameBuffer_639f00.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x639b90 BGSSaveGameBuffer_639b90::SaveString
// CI hash: 0x639b90 ?SaveString@BGSSaveGameBuffer_639b90@@QEAAXPEBDI@Z
// Adapted bodies: Append follows SaveDataEndian in skyrim_shared/saveload/BGSSaveGameBuffer_639f00.cpp.
#include "BGSSaveGameBuffer_639b90.h"

// Save a length-prefixed string without the terminating null.
void BGSSaveGameBuffer_639b90::SaveString(const char* a_text, unsigned)
{
    const std::uint16_t length = a_text ? static_cast<std::uint16_t>(std::strlen(a_text)) : 0;
    Append(&length, 1);
    if (length) {
        Append(a_text, length);
    }
}
