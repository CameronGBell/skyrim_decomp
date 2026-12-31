// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16900 Invocation_d16900::Cleanup
// CI hash: 0xd16900 ?Cleanup@Invocation_d16900@@QEAAXXZ

#include "Invocation_d16900.h"

// Restore the caller’s scopes and registers and pop the function reference.
void Invocation_d16900::Cleanup()
{
    constexpr unsigned kFunction2 = 2;
    constexpr unsigned kSuppressThis = 0x02;
    constexpr unsigned kSuppressArguments = 0x20;
    auto* iface = static_cast<Interface_d16900*>(receiver);
    if (iface && iface->IsBaseClass()) {
        static_cast<Object_d16900*>(iface)->RestorePrototype();
    }
    if (function->type != kFunction2 || !(function->flags & kSuppressThis)) {
        env->SetLocal(env->global->thisName, Value_d16900());
    }
    if (function->type != kFunction2 || !(function->flags & kSuppressArguments)) {
        env->SetLocal(env->global->argumentsName, Value_d16900());
    }
    if (frame) {
        frame->PopFrame();
    }
    env->scopes.Restore(scopeDepth);
    if (function->type == kFunction2) {
        env->registers.Resize(env->registers.size - function->registerCount);
    }
    PopCall(env);
}
