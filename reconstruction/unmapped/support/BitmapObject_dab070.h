// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstructBitmap_dab070, BitmapObject_dab070, Character_dab070, kBitmapType, AttachToTargetdab6c0, FindTargetd24e70, DropRefsd0cd70, SetAsObjectd0d6d0, SetUndefined, unk28, a_environment, a_source, a_target, a_path, a_value, a_object, a_call, target, bitmap: GUESS(low) STANDIN
// FnCall_d6c540, Env_d6c540, Value_d6c540, Heap_d6c540, Ptr_d6c540, RefCountBase_d6c540, ObjectInterface_d6c540: from FreeFunction_d6c540.h, labelled there
// cachedValue, weakProxy, Proxydab6c0: GUESS(low); the rebinding callee at 0xdab6c0 uses these two fields in FreeFunction_dab6c0.h
#pragma once

#include "FreeFunction_d6c540.h"

#include <cstddef>
#include <cstdint>

class Character_dab070;
struct Proxydab6c0;

// guess: the script object that shows a picture in a character.
class BitmapObject_dab070 : public RefCountBase_d6c540, public ObjectInterface_d6c540
{
public:
    // noexcept: the constructor call is skipped when the heap returns null
    static void* operator new(std::size_t a_size, Heap_d6c540* a_heap) noexcept { return a_heap->Alloc(a_size, 0); }
    static void operator delete(void*, Heap_d6c540*) {}

    BitmapObject_dab070(Env_d6c540* a_environment, void* a_source);  // callee at 0xdaa200

    void AttachToTargetdab6c0(Character_dab070* a_target);  // callee at 0xdab6c0

    std::uint64_t unk28[8];    // 28
    void*         cachedValue;  // 68
    Proxydab6c0*  weakProxy;    // 70
    std::uint64_t unk78[3];    // 78
};
static_assert(sizeof(BitmapObject_dab070) == 0x90, "BitmapObject_dab070 size");

constexpr std::uint32_t kBitmapType = 0x14;

Character_dab070* FindTargetd24e70(Env_d6c540* a_environment, const Value_d6c540* a_path);  // callee at 0xd24e70
void DropRefsd0cd70(Value_d6c540* a_value);                                                 // callee at 0xd0cd70
void SetAsObjectd0d6d0(Value_d6c540* a_value, BitmapObject_dab070* a_object);               // callee at 0xd0d6d0

void ConstructBitmap_dab070(const FnCall_d6c540& a_call);  // compared: 0xdab070
