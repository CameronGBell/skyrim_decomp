// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6ba50 Functiond6ba50
// Adapted bodies: none.
#include "FreeFunction_d6ba50.h"

// Appends elements from a_value (flattening one array level) into a_self with recursion limiting.
void Functiond6ba50(ArrayObject_d6ba50* a_self, Env_d6ba50* a_env, const Value_d6ba50* a_value)
{
    RecursionGuard_d6ba50 guard(a_self);
    if (a_self->recursionCount90 >= 255) {
        LogError_d0a640(&a_self->context68->logger18, g_recursionMsg_d6ba50);
        return;
    }

    Heap_d6ba50* heap = a_env->movieRootF0->heap520;
    ArrayObject_d6ba50* other = ValueToObject_d0e3b0(a_value);
    if (other && other->GetObjectType() == 7) {
        if (other->elements70.size08 != 0) {
            const std::uint32_t oldSize = static_cast<std::uint32_t>(a_self->elements70.size08);
            Resize_d6d6a0(a_self, static_cast<std::int32_t>(other->elements70.size08 + oldSize));
            for (std::size_t i = 0; i < other->elements70.size08; ++i) {
                void* mem = heap->Alloc(sizeof(Value_d6ba50), nullptr);
                a_self->elements70.data00[i + oldSize] =
                    mem ? ::new (mem) Value_d6ba50(*other->GetElementPtr(i)) : nullptr;
            }
            return;
        }
    } else {
        void* mem = heap->Alloc(sizeof(Value_d6ba50), nullptr);
        Value_d6ba50* copy = mem ? ::new (mem) Value_d6ba50(*a_value) : nullptr;
        a_self->elements70.PushBack(copy);
    }
}
