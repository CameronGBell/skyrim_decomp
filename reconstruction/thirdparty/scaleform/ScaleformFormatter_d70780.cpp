// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xd70780 ScaleformFormatter_d70780::~ScaleformFormatter_d70780
// CI hash: 0xd70780 ??1ScaleformFormatter_d70780@@UEAA@XZ
#include "ScaleformFormatter_d70780.h"

// Destroys owned entry objects and frees any heap-allocated entry storage.
ScaleformFormatter_d70780::~ScaleformFormatter_d70780()
{
    const std::size_t n = entries.count;
    for (std::size_t i = 0; i < n; ++i) {
        FormatterEntry_d70780& entry = entries[i];
        if (entry.kind == 2 && entry.owned != 0) {
            FormatterObj_d70780* const obj = entry.obj;
            if (obj != nullptr) {
                obj->~FormatterObj_d70780();
                auto* const raw = reinterpret_cast<std::uint8_t*>(obj);
                if (raw < inlinePool || raw >= inlinePool + sizeof(inlinePool)) {
                    g_globalHeap_d70780->Free(obj);
                }
            }
        }
    }
}
