// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe15db0 Functione15db0
// Adapted bodies: none
// Functione15db0, BaseStream_e15db0, BufferedStream_e15db0, stream_10, mode_20, cursor_24, limit_28, offset_30, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05: GUESS(low) STANDIN
#include "FreeFunction_e15db0.h"

std::int64_t Functione15db0(BufferedStream_e15db0* a_self)
{
    if (a_self->mode_20 == 1u)
    {
        return static_cast<std::int64_t>(a_self->cursor_24) - static_cast<std::int64_t>(a_self->limit_28) + a_self->offset_30;
    }
    std::int64_t pos = a_self->stream_10->vfn_05();
    if (pos != -1 && a_self->mode_20 == 2u)
    {
        pos += a_self->cursor_24;
    }
    return pos;
}
