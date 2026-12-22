// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function159f770, Function15a6bb0, gLastErrorCode, gLastErrorMessage, gLastErrorSourceFile, kLastErrorCapacity, kLengthCheckLine: GUESS(low)
// 0x159f770 Function159f770
// CI hash: 0x159f770 ?Function159f770@@YAXHV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none
#include "FreeFunction_159f770.h"

#include <cstring>

// Keeps only the first error, truncating its message to the buffer.
void Function159f770(std::int32_t a_code, std::string a_message)
{
    if (gLastErrorCode == 0) {
        std::uint32_t length = static_cast<std::uint32_t>(a_message.size());
        gLastErrorCode = a_code;
        if (length >= kLastErrorCapacity) {
            Function15a6bb0(gLastErrorSourceFile, kLengthCheckLine);
        }
        length = length < kLastErrorCapacity ? length : kLastErrorCapacity - 1;
        std::memcpy(gLastErrorMessage, a_message.c_str(), length);
        gLastErrorMessage[length] = 0;
    }
}
