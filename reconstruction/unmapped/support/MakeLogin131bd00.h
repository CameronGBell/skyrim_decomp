// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the step that makes the object follows MakeUnique in the merged FreeFunction_1321020.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: NewWithHook131bd00 and MakeOwned131bd00, from MakeUnique (unmapped/support/FreeFunction_1321020.h, this project, CC0-1.0)
// MakeLogin131bd00, NewWithHook131bd00, MakeOwned131bd00, T, Args, a_release, a_args, memory: GUESS(low)
// bnet::UniquePtr, gGlobalAllocFn: from the included headers, labelled there
#pragma once

#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "UniquePtr.h"

// Constructs the login through the shared allocation hook.
struct MakeLogin131bd00
{
    // Makes a T in memory from the library's hook.
    template <class T, class... Args>
    static T* NewWithHook131bd00(Args&&... a_args)
    {
        void* memory = gGlobalAllocFn(sizeof(T));
        return new (memory) T(std::forward<Args>(a_args)...);
    }

    // Makes a T and hands it out with the function that deletes it.
    template <class T, class... Args>
    static bnet::UniquePtr<T> MakeOwned131bd00(void (*a_release)(T*), Args&&... a_args)
    {
        return bnet::UniquePtr<T>(NewWithHook131bd00<T>(std::forward<Args>(a_args)...), a_release);
    }
};
