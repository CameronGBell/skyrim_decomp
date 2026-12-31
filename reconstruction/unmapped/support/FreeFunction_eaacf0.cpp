// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaacf0 Functioneaacf0
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_eaacf0.h"

// Opens the UTF-8 file path using the requested mode flags and records any CRT error code.
void Functioneaacf0(File_eaacf0* a_self)
{
    const char*         mode = g_modeRead_eaacf0;
    const std::uint32_t flags = a_self->openFlags28;
    if ((flags & 4u) != 0u) {
        if ((flags & 1u) != 0u) {
            mode = g_modeTruncRW_eaacf0;
        } else {
            mode = g_modeTruncW_eaacf0;
        }
    } else if ((flags & 8u) != 0u) {
        if ((flags & 1u) != 0u) {
            mode = g_modeAppendRW_eaacf0;
        } else {
            mode = g_modeAppendW_eaacf0;
        }
    } else if ((flags & 2u) != 0u) {
        mode = g_modeReadWrite_eaacf0;
    }

    const std::size_t allocSize = (GetUTF8Length_eaacf0(a_self->fileName10.ToCStr(), -1) + 1u) * sizeof(wchar_t);
    wchar_t* const    wpath = static_cast<wchar_t*>(g_heap_eaacf0->Alloc(allocSize, 0u));
    DecodeUTF8_eaacf0(wpath, a_self->fileName10.ToCStr(), -1);

    wchar_t wmode[16];
    DecodeUTF8_eaacf0(wmode, mode, -1);

    WfopenS_eaacf0(&a_self->file20, wpath, wmode);
    g_heap_eaacf0->Free(wpath);

    if (a_self->file20 != nullptr) {
        Rewind_eaacf0(a_self->file20);
    }

    a_self->opened18 = (a_self->file20 != nullptr);
    if (a_self->file20 == nullptr) {
        if (*Errno_eaacf0() == 2) {
            a_self->errorCode2C = 0x1001u;
        } else if (*Errno_eaacf0() == 13 || *Errno_eaacf0() == 1) {
            a_self->errorCode2C = 0x1002u;
        } else {
            a_self->errorCode2C = (*Errno_eaacf0() == 28) ? 0x1004u : 0x1003u;
        }
    } else {
        a_self->errorCode2C = 0u;
    }
    a_self->lastOp30 = 0u;
}
