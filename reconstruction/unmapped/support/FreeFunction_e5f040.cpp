// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations through thirdparty/scaleform/GHashSetBase.h).
// Code origin: original reconstruction written from the pinned image listing, reusing thirdparty/scaleform/GHashSetBase.h.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe5f040 Functione5f040
#include "FreeFunction_e5f040.h"

void Functione5f040(State_e5f040* a_self, Stream_e5f040* a_stream, std::uint32_t a_version)
{
    if (a_version < 9) {
        return;
    }

    std::uint32_t itemCount = a_stream->ReadU32_e5f040();
    a_self->array10.Resize_e5f040(itemCount);
    for (std::uint32_t i = 0; i < itemCount; ++i) {
        a_self->array10.data[i].unk00 = a_stream->ReadU64_e5f040();
        a_self->array10.data[i].unk08 = a_stream->ReadU32_e5f040();
        a_self->array10.data[i].unk10 = a_stream->ReadU64_e5f040();
    }

    std::uint32_t mapCount = a_stream->ReadU32_e5f040();
    for (std::uint32_t i = 0; i < mapCount; ++i) {
        std::uint64_t key = a_stream->ReadU64_e5f040();
        String_e5f040 str;
        std::uint32_t len = a_stream->ReadU32_e5f040();
        for (std::uint32_t j = 0; j < len; ++j) {
            str.AppendChar_e5f040(a_stream->ReadChar_e5f040());
        }
        a_self->map28.Set(key, str);
    }
}
