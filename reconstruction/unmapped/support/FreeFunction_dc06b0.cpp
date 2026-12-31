// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc06b0 Functiondc06b0
// Adapted bodies: none
#include "FreeFunction_dc06b0.h"

// Reads the indexed mouse cursor position in twips, converts it to pixels, and returns a Point object.
void Functiondc06b0(FnCall_dc06b0* a_fn)
{
    a_fn->result08->SetUndefined();

    MovieRoot_dc06b0* const root = a_fn->env30->GetMovieRoot();
    std::uint32_t           index = 0;
    if (a_fn->numArgs38 > 0) {
        index = static_cast<std::uint32_t>(static_cast<std::int32_t>(a_fn->Arg(0)->ToNumber(a_fn->env30)));
    }

    if (index < root->GetMouseCount()) {
        const Vec2_dc06b0 pos = root->GetMouseState(index)->pos20;

        PointPtr_dc06b0 obj;
        if (void* const raw = a_fn->env30->contextF0->heap520->Alloc(sizeof(PointObj_dc06b0), 0)) {
            obj.ptr = ::new (raw) PointObj_dc06b0(a_fn->env30);
        }

        PointPair_dc06b0 pair;
        pair.x = std::floor(static_cast<double>(pos.x) + 0.5) / 20.0;
        pair.y = std::floor(static_cast<double>(pos.y) + 0.5) / 20.0;
        obj.ptr->SetNumbers(a_fn->env30, &pair);
        a_fn->result08->SetAsObject(obj.ptr);
    }
}
