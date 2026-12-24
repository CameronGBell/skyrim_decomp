// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c6e80 Function6c6e80
// Adapted bodies: none
#include "FreeFunction_6c6e80.h"

// When a_obj and sub160 are non-null and |a_delta| > g_eps_6c6e80, stores int(a_base + a_delta) to field6D and field6C.
void Function6c6e80(Obj_6c6e80* a_obj, float a_unused, float a_base, float a_delta)
{
    static_cast<void>(a_unused);
    if (a_obj != nullptr && std::fabsf(a_delta) > g_eps_6c6e80) {
        Sub_6c6e80* const sub = a_obj->sub160;
        if (sub != nullptr) {
            Data_6c6e80* const data = sub->data08;
            const std::uint8_t val = static_cast<std::uint8_t>(static_cast<std::int32_t>(a_base + a_delta));
            data->field6D = val;
            data->field6C = val;
        }
    }
}
