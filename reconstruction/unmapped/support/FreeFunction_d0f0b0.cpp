// Source exposure: binary-analysis (the pinned image listing only; original stand-in types).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd0f0b0 Functiond0f0b0
// Adapted bodies: none
#include "FreeFunction_d0f0b0.h"

// Registers or unregisters a script class constructor by name in the global context.
void Functiond0f0b0(const FnCall_d0f0b0& a_fn)
{
    a_fn.result08->SetBool(false);
    if (a_fn.nargs38 < 2) {
        a_fn.env30->LogScriptError(kErrMissingArgs_d0f0b0, a_fn.nargs38);
        return;
    }

    GlobalContext_d0f0b0* gc = a_fn.env30->stringContextF0.globalContext00;
    String_d0f0b0 name(a_fn.Arg(0)->ToString(a_fn.env30));
    if (a_fn.Arg(1)->IsFunction()) {
        FuncRef_d0f0b0 ctor(a_fn.Arg(1)->ToFunction(a_fn.env30));
        a_fn.result08->SetBool(gc->RegisterClass(&a_fn.env30->stringContextF0, name, ctor));
    } else if (a_fn.Arg(1)->IsNull()) {
        a_fn.result08->SetBool(gc->UnregisterClass(&a_fn.env30->stringContextF0, name));
    } else {
        String_d0f0b0 bad(a_fn.Arg(1)->ToString(a_fn.env30));
        a_fn.env30->LogScriptError(kErrBadArg_d0f0b0, name.node->str00, bad.node->str00);
    }
}
