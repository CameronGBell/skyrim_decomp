// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xffa6f0 RingBufferffa6f0::FreeBytes
// CI hash: 0xffa6f0 ?FreeBytes@RingBufferffa6f0@@QEBAIXZ
// Adapted bodies: none
#include "RingBufferffa6f0_ffa6f0.h"

// The number of bytes that can be written before the unread data is reached; none when the two positions meet.
std::uint32_t RingBufferffa6f0::FreeBytes() const
{
    std::uint32_t free = 0;
    if (buffer != nullptr && size != 0) {
        if (readPosition != nullptr) {
            if (writePosition != readPosition) {
                free = static_cast<std::uint32_t>(readPosition - writePosition);
                if (writePosition > readPosition) {
                    free += size;
                }
            }
        } else {
            free = size;
        }
    }
    return free;
}
