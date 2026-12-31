// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe24520 Functione24520
// Adapted bodies: none.
#include "FreeFunction_e24520.h"

// Initializes a path reader from encoded path data, decoding header flags, alignment, initial coordinates and style.
PathReader_e24520* Functione24520(PathReader_e24520* a_self, const PathSource_e24520* a_src)
{
    const std::uint8_t* data = a_src->data08;
    a_self->data00 = data;
    a_self->unk08 = 0u;
    a_self->scale30 = a_src->scale30;
    a_self->state1C = 1u;

    if (data == nullptr) {
        a_self->count0C = 0u;
        a_self->style18 = 0u;
        a_self->ptr16_20 = nullptr;
        a_self->ptr32_28 = nullptr;
        return a_self;
    }

    const std::uint8_t header = *data;
    if ((header & 1u) != 0u) {
        a_self->count0C = ((static_cast<std::uint32_t>(header) >> 1) & 3u) + 1u;
        a_self->style18 = (static_cast<std::uint32_t>(header) >> 3) & 0xFu;
        const std::uintptr_t addr = (reinterpret_cast<std::uintptr_t>(data + 4) + 1u) & static_cast<std::uintptr_t>(-2);
        a_self->ptr16_20 = reinterpret_cast<const std::int16_t*>(addr);
        a_self->startX10 = *a_self->ptr16_20++;
        a_self->startY14 = *a_self->ptr16_20++;
        return a_self;
    }

    const std::uint8_t type = static_cast<std::uint8_t>((header >> 1) & 3u);
    const std::uint8_t is32 = static_cast<std::uint8_t>(header & 8u);
    if (type == 0u) {
        a_self->count0C = 0u;
        return a_self;
    }

    const std::uint32_t  type32 = type;
    const std::uintptr_t base = (reinterpret_cast<std::uintptr_t>(data) + type32) & static_cast<std::uintptr_t>(-static_cast<std::intptr_t>(type32));
    const std::uint32_t  offset = g_pathSizes_1a3eb98[type32] * 3u;
    std::size_t          align = 4u;
    if (is32 == 0u) {
        align = 2u;
    }
    const std::uintptr_t aligned = ((base + (align - 1u)) + offset) & static_cast<std::uintptr_t>(-static_cast<std::intptr_t>(align));
    const std::uint32_t  count = static_cast<std::uint32_t>(header) >> 4;
    a_self->count0C = count;

    if (is32 == 0u) {
        a_self->ptr16_20 = reinterpret_cast<const std::int16_t*>(aligned);
        if (count == 0u) {
            a_self->count0C = static_cast<std::uint16_t>(*a_self->ptr16_20++);
        }
        a_self->startX10 = *a_self->ptr16_20++;
        a_self->startY14 = *a_self->ptr16_20++;
        a_self->style18 = static_cast<std::uint16_t>(*a_self->ptr16_20++);
        a_self->ptr32_28 = nullptr;
        return a_self;
    }

    a_self->ptr32_28 = reinterpret_cast<const std::int32_t*>(aligned);
    if (count == 0u) {
        a_self->count0C = static_cast<std::uint32_t>(*a_self->ptr32_28++);
    }
    a_self->startX10 = *a_self->ptr32_28++;
    a_self->startY14 = *a_self->ptr32_28++;
    a_self->style18 = static_cast<std::uint32_t>(*a_self->ptr32_28++);
    a_self->ptr16_20 = nullptr;
    return a_self;
}
