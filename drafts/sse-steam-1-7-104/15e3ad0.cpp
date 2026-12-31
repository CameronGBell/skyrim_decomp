// Near miss: 67.47% | signature-wrong
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e3ad0 DispatchFourArgCommand_15e3ad0
// DispatchFourArgCommand_15e3ad0, RefTarget_15e3ad0, RefSlot_15e3ad0, LookupKey_15e3ad0, DispatchEntry_15e3ad0, vtable, refCount, object, a_unused, a_text, a_key, a_entry, a_arg2, a_arg3, a_mode, a_args, key, slot, entry, arg2, arg3: GUESS(low) STANDIN
// Adapted bodies: none

#include <cstdint>
#include <intrin.h>
#include <vector>

struct RefTarget_15e3ad0
{
    void* vtable;    // 00
    long  refCount;  // 08
};

struct RefSlot_15e3ad0
{
    RefTarget_15e3ad0* object;  // 00
};

void* LookupKey_15e3ad0(void* a_unused, const char* a_text);  // callee at 0x1274b0
void  DispatchEntry_15e3ad0(void* a_unused, void* a_key, RefTarget_15e3ad0** a_entry,
                            std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_mode);  // callee at 0x1279d0

// Unpacks four command arguments, retains the referenced target, and forwards them to the dispatcher.
void DispatchFourArgCommand_15e3ad0(void* a_unused, std::vector<void*>* a_args, std::uint32_t a_mode)
{
    if (a_args->size() < 4) {
        return;
    }
    void* key = LookupKey_15e3ad0(a_unused, static_cast<const char*>((*a_args)[0]));
    auto* slot = static_cast<RefSlot_15e3ad0*>((*a_args)[1]);
    const auto arg2 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>((*a_args)[2]));
    const auto arg3 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>((*a_args)[3]));
    RefTarget_15e3ad0* entry = slot->object;
    if (entry) {
        _InterlockedExchangeAdd(&entry->refCount, 1);
    }
    DispatchEntry_15e3ad0(a_unused, key, &entry, arg2, arg3, a_mode);
}
