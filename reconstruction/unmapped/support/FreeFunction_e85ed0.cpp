// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe85ed0 Functione85ed0
// Adapted bodies: none.
#include "FreeFunction_e85ed0.h"

#include <cstdlib>

namespace
{
// Clamps and optionally remaps a rasterized span value.
inline std::int32_t MapSpanValue_e85ed0(const Ownere85ed0* a_self, std::int32_t a_value)
{
    if (a_self->mode == 1) {
        a_value &= 0x1FF;
        if (a_value > 0x100) {
            a_value = 0x200 - a_value;
        }
    }
    if (a_value > 0xFF) {
        a_value = 0xFF;
    }
    if (a_self->table10 != nullptr) {
        a_value = a_self->table08[a_value];
    }
    return a_value;
}
}

// Fills a strided output buffer from the indexed run entry.
void Functione85ed0(const Ownere85ed0* a_self, std::uint32_t a_index, std::uint8_t* a_dst, std::uint32_t a_stride)
{
    if (a_index >= a_self->entryCount) {
        return;
    }
    const Entry_e85ed0& entry = a_self->entries[a_index];
    std::uint32_t remain = entry.count;
    Item_e85ed0** ptr = a_self->items + entry.start;
    std::int32_t accum = 0;
    if (remain != 0) {
        do {
            Item_e85ed0* item = *ptr;
            accum += item->unk08;
            std::int32_t key = item->key00;
            std::int32_t delta = item->unk0C;
            while (--remain != 0) {
                item = *++ptr;
                if (item->key00 != key) {
                    break;
                }
                delta += item->unk0C;
                accum += item->unk08;
            }
            if (delta != 0) {
                const std::int32_t val = MapSpanValue_e85ed0(a_self, std::abs(((accum << 9) - delta) >> 9));
                std::uint8_t* const out = a_dst + (key - a_self->baseKey80) * a_stride;
                for (std::uint32_t i = 0; i < a_stride; ++i) {
                    out[i] = static_cast<std::uint8_t>(val);
                }
                ++key;
            }
            if (remain == 0) {
                break;
            }
            const std::int32_t nextKey = item->key00;
            if (nextKey > key) {
                std::int32_t fill = (accum << 9) >> 9;
                if ((accum & 0x400000) != 0) {
                    fill = -fill;
                }
                fill = MapSpanValue_e85ed0(a_self, fill);
                if (fill != 0) {
                    std::memset(
                        a_dst + (key - a_self->baseKey80) * a_stride,
                        fill,
                        static_cast<std::size_t>((nextKey - key) * a_stride));
                }
            }
        } while (remain != 0);
    }
}
