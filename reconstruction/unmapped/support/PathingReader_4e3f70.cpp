// Source exposure: mixed (pinned image listing and community, symbol and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4e3f70 PathingReader_4e3f70::ReadString
// CI hash: 0x4e3f70 ?ReadString@PathingReader_4e3f70@@UEAA_NAEAVBSFixedString129b610@@@Z
// Adapted bodies: none.
#include "PathingReader_4e3f70.h"

#include <cstring>

// Read a counted string, consuming its full length even when the local copy fails.
bool PathingReader_4e3f70::ReadString(BSFixedString129b610& output)
{
    std::uint32_t length = 0;
    ReadLength(length);
    if (length) {
        constexpr std::uint32_t kMaxLength = 259;
        char text[kMaxLength + 1];
        memcpy_s(text, kMaxLength, cursor, length);
        text[length < kMaxLength ? length : kMaxLength] = 0;
        cursor += length;
        output = BSFixedString129b610(text);
    } else {
        static const BSFixedString empty(gEmpty4e3f70);
        output.Copy(empty);
    }
    return true;
}
