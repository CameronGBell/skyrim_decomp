// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe2b240 Allocator_e2b240::Functione2b240
// CI hash: 0xe2b240 ?Functione2b240@Allocator_e2b240@@QEAA_NPEBDII@Z
// Adapted bodies: none.
// kMaxTailOffset, off, sz, rem: GUESS(low)
#include "Allocator_e2b240.h"

// Reclaims trailing free space in the active buffer when shrinking an allocation at the tail; always returns false.
bool Allocator_e2b240::Functione2b240(const char* a_ptr, std::uint32_t a_oldSize, std::uint32_t a_newSize)
{
    constexpr std::size_t kMaxTailOffset = 0x10000;
    if (a_newSize < a_oldSize && buf && buf->Contains(a_ptr)) {
        const std::size_t   off = static_cast<std::size_t>(a_ptr - buf->data);
        const std::uint32_t sz = static_cast<std::uint32_t>(buf->size);
        if ((static_cast<std::size_t>(sz) - a_oldSize) - off == tail) {
            const std::size_t rem = (static_cast<std::size_t>(sz) - a_newSize) - off;
            if (rem < kMaxTailOffset) {
                tail = static_cast<std::uint16_t>(rem);
            }
        }
    }
    return false;
}
