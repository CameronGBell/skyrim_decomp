// Source exposure: binary-analysis (the pinned image listing only; original stand-in types).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdc0820 Functiondc0820
// Adapted bodies: none
#include "FreeFunction_dc0820.h"

// ActionScript Mouse.getTopMostEntity callback resolving either cursor state or explicit stage coordinates.
void Functiondc0820(const FnCall_dc0820& a_fn)
{
    a_fn.result08->SetUndefined();
    MovieRoot_dc0820* const root = a_fn.env30->GetMovieRoot();

    std::uint32_t mouseIdx = 0;
    bool testAll = true;
    Point2F_dc0820 pt;
    bool useMousePos = true;

    if (a_fn.nargs38 >= 1) {
        if (a_fn.Arg(0)->IsBoolean()) {
            testAll = a_fn.Arg(0)->ToBool(a_fn.env30);
            if (a_fn.nargs38 >= 2) {
                mouseIdx = static_cast<std::uint32_t>(static_cast<std::int32_t>(a_fn.Arg(1)->ToNumber(a_fn.env30)));
            }
        } else if (a_fn.nargs38 == 1) {
            mouseIdx = static_cast<std::uint32_t>(static_cast<std::int32_t>(a_fn.Arg(0)->ToNumber(a_fn.env30)));
        } else if (a_fn.nargs38 >= 2) {
            if (a_fn.nargs38 >= 3) {
                testAll = a_fn.Arg(2)->ToBool(a_fn.env30);
            }
            const double x = a_fn.Arg(0)->ToNumber(a_fn.env30);
            const double y = a_fn.Arg(1)->ToNumber(a_fn.env30);
            Sprite_dc0820* const level0 = root->level0_58;
            if (!level0) {
                return;
            }
            Matrix2D_dc0820 mat;
            level0->GetWorldMatrix(&mat);
            mat.Transform(&pt, Point2F_dc0820(static_cast<float>(x * 20.0), static_cast<float>(y * 20.0)));
            useMousePos = false;
        }
    }

    if (useMousePos) {
        if (mouseIdx >= root->GetMouseCursorCount()) {
            return;
        }
        const MouseState_dc0820* const ms = root->GetMouseState(mouseIdx);
        pt = ms->lastPos20;
    }

    void* const ent = root->GetTopMostEntity(pt, mouseIdx, testAll, nullptr);
    if (ent) {
        a_fn.result08->SetAsCharacter(ent);
    }
}
