// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function159d320, FileObj159d320, FileObj159d320::vptr00, FileObj159d320::unk08, FileObj159d320::bufBD0, g_vtable159d320, g_releaseBuf159d320, DestroyBase159D290, a_obj, a_buf, a_size, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FileObj159d320
{
    const void* const* vptr00;   // 000
    std::uint8_t unk08[0xBC8];   // 008
    void* bufBD0;                // BD0
};
static_assert(offsetof(FileObj159d320, bufBD0) == 0xBD0, "bufBD0 offset");

extern const void* const g_vtable159d320[];
extern void (*g_releaseBuf159d320)(void* a_buf, std::size_t a_size, std::uint32_t a_type);

void DestroyBase159D290(FileObj159d320* a_obj);

void Function159d320(FileObj159d320* a_obj);  // compared: 0x159d320
