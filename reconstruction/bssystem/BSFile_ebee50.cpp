// Source exposure: mixed (a body and names of the public Fallout 4 sibling decompilation; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and from the merged unmapped/support/BSStringT_117f270 unit, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebee50 BSFile::ReadWString
// Adapted bodies: BSFile::ReadWString from BSFile::ReadString of the sibling file cited in the header (CC0-1.0)
#include "BSFile_ebee50.h"

// Reads characters up to a zero, the end of the file or the limit, and hands them to the string in parts.
// BUG: original; a part of 260 characters is handed over without a zero behind it, so the string counts on past the array.
std::uint32_t BSFile::ReadWString(BSStringW& arString, std::uint32_t auiMaxLength)
{
    constexpr std::uint32_t kPartLength = 260;
    wchar_t       ptempBuf[kPartLength];
    wchar_t       ch;
    std::uint32_t uiTotal = 0;
    std::uint32_t uiBytes = 0;
    std::uint32_t index = 0;
    for (;;) {
        std::uint32_t uiRead = Read(&ch, sizeof(ch));
        uiBytes += uiRead;
        if (uiRead != sizeof(ch)) {
            ch = 0;
        }
        if (uiBytes > auiMaxLength) {
            ch = 0;
        }
        ptempBuf[index++] = ch;
        if (index == kPartLength || !ch) {
            if (uiTotal) {
                arString += ptempBuf;
            } else {
                arString.Set(ptempBuf, 0);
            }
            uiTotal += index;
            if (!ch) {
                break;
            }
            index = 0;
        }
    }
    return uiBytes / sizeof(ch);
}
