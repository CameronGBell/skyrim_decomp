// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdc2040 Functiondc2040
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Adapted bodies: none.
#include "FreeFunction_dc2040.h"

// Invokes the installed ExternalInterface callback with converted arguments and stores its return value.
void Functiondc2040(FnCall_dc2040* a_fn)
{
    MovieRoot_dc2040* const root = a_fn->env30->GetMovieRoot_d27d70();
    if (root->extInterface160) {
        ScopeGuard_dc2040 scope(root->unk2BE0, 1u, 0x15u, 1u);
        std::uint32_t argCount = 0u;
        GASString_dc2040 methodName(a_fn->env30->stringContextF0->emptyString10);
        GFxValue_dc2040 stackArgs[10];
        GFxValue_dc2040* args;

        if (a_fn->nArgs38 >= 1) {
            {
                Environment_dc2040* const env = a_fn->env30;
                GASValue_dc2040* const arg0 = a_fn->Arg_d0c7f0(0u);
                GASString_dc2040 tmp = arg0->ToString_d0ead0(env, -1, false);
                methodName = tmp;
            }
            argCount = static_cast<std::uint32_t>(a_fn->nArgs38 - 1);
            if (argCount > 10u) {
                args = static_cast<GFxValue_dc2040*>(
                    a_fn->env30->stringContextF0->heap520->Alloc(static_cast<std::size_t>(argCount) * sizeof(GFxValue_dc2040), 0u));
            } else {
                args = stackArgs;
            }
        } else {
            args = stackArgs;
        }

        for (std::uint32_t i = 0u; i < argCount; ++i) {
            GASValue_dc2040* const srcArg = a_fn->Arg_d0c7f0(i + 1u);
            GFxValue_dc2040& dstArg = args[i];
            dstArg.objectInterface00 = nullptr;
            dstArg.type08 = 0u;
            root->ASValueToGFxValue_cf3700(a_fn->env30, srcArg, &dstArg);
        }

        root->extReturn24B0.DropRefs_d0cd70();
        root->extReturn24B0.unk00 = 0u;

        root->extInterface160->Callback(
            root,
            (methodName.node->size18 == 0u) ? nullptr : methodName.node->data00,
            args,
            argCount);
        a_fn->result08->Assign_d0be80(&root->extReturn24B0);

        for (std::uint32_t i = 0u; i < argCount; ++i) {
            GFxValue_dc2040& val = args[i];
            if (val.HasFlag(6u)) {
                val.objectInterface00->ObjectRelease_cf6890(&val, val.value10);
                val.objectInterface00 = nullptr;
            }
        }

        if (argCount > 10u) {
            g_memoryHeap_dc2040->Free(args);
        }
    } else {
        a_fn->LogError_dc2d80(g_warnNoHandler_dc2040);
        GASValue_dc2040* const res = a_fn->result08;
        res->DropRefs_d0cd70();
        res->unk00 = 0u;
    }
}
