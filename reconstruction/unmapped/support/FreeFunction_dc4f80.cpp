// Source exposure: mixed (community declarations through thirdparty/scaleform/GRefCountNTSImpl.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc4f80 Functiondc4f80
// Adapted bodies: none.
#include "FreeFunction_dc4f80.h"

// Returns an ActionScript array of controller indices whose focus group currently targets the given character.
void Functiondc4f80(const GASFnCall_dc4f80& a_fn)
{
    a_fn.result08->SetNull();
    if (!a_fn.env30 || a_fn.env30->globalContextF0->isExt558 != 1 || a_fn.nArgs38 < 1) {
        return;
    }

    const CharPtr_dc4f80 target(a_fn.Arg_d0c7f0(0)->ToCharacter_d0dda0(a_fn.env30));

    GASGlobalContext_dc4f80* gc = a_fn.env30->globalContextF0;
    void*                    globalObj = gc->globalObj550;
    GASArray_dc4f80*         rawArr = a_fn.env30->NewObject_d2c5e0(globalObj, gc->GetBuiltin(2), 0, -1);
    GASArrayPtr_dc4f80 arr(rawArr);
    arr.ptr->elements70.Reserve(4);

    for (std::uint32_t i = 0; i < 4; ++i) {
        const CharPtr_dc4f80 focused = a_fn.env30->GetMovieRoot_d27d70()->GetFocusedCharacter(i);
        if (focused.ptr == target.ptr) {
            GASValue_dc4f80 idxVal(static_cast<std::int32_t>(i));
            arr.ptr->Push_d6cd40(idxVal);
        }
    }

    a_fn.result08->SetAsObject_d0d6d0(arr.ptr);
}
