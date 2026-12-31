// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1428780 Function1428780
#include "FreeFunction_1428780.h"

// Clears inline entries, copy-assigns a_other's vector storage and optional inline entries into a_self, and returns a_self.
Obj_1428780* Function1428780(Obj_1428780* a_self, const Obj_1428780* a_other)
{
    a_self->ClearInline();

    if (a_self != a_other) {
        Elem_1428780* const       dstBegin = a_self->begin00;
        const Elem_1428780* const srcEnd = a_other->end08;
        Elem_1428780* const       dstEnd = a_self->end08;
        const Elem_1428780* const srcBegin = a_other->begin00;
        const std::size_t         srcCount = static_cast<std::size_t>(srcEnd - srcBegin);
        const std::size_t         dstCount = static_cast<std::size_t>(dstEnd - dstBegin);
        const std::size_t         cap = static_cast<std::size_t>(a_self->cap10 - dstBegin);

        if (srcCount > cap) {
            constexpr std::size_t kMaxCount = 0xFFFFFFFFFFFFFFFULL;
            if (srcCount > kMaxCount) {
                ThrowTooLong_1428780();
            }
            std::size_t newCap = srcCount;
            if (cap <= kMaxCount - (cap >> 1)) {
                const std::size_t grown = cap + (cap >> 1);
                newCap = grown < srcCount ? srcCount : grown;
            }
            if (dstBegin != nullptr) {
                a_self->DestroyRange(dstBegin, dstEnd);
                if (g_alloc_1428780 != nullptr && g_free_1428780 != nullptr) {
                    g_free_1428780(a_self->begin00);
                }
            }
            a_self->Allocate(newCap);
            a_self->end08 = a_self->UninitCopy(srcBegin, srcEnd, a_self->begin00);
        } else if (srcCount > dstCount) {
            const Elem_1428780* const mid = srcBegin + dstCount;
            CopyRange_1428780(srcBegin, mid, dstBegin);
            a_self->end08 = a_self->UninitCopy(mid, srcEnd, a_self->end08);
        } else {
            Elem_1428780* const newEnd = dstBegin + srcCount;
            CopyRange_1428780(srcBegin, srcEnd, dstBegin);
            a_self->DestroyRange(newEnd, a_self->end08);
            a_self->end08 = newEnd;
        }
    }

    if (a_other->begin00 == a_other->end08) {
        for (std::size_t i = 0; i < a_other->inlineCount18; ++i) {
            const Elem_1428780* const srcElem = a_other->inlineArr20[i].ptr00;
            auto* const               dstElem = static_cast<Elem_1428780*>(g_alloc_1428780(sizeof(Elem_1428780)));
            dstElem->first00 = srcElem->first00;
            dstElem->second08 = srcElem->second08;
            new (&a_self->inlineArr20[i]) InlineEntry_1428780(dstElem, &Func_14261c0);
        }
    }

    a_self->inlineCount18 = a_other->inlineCount18;
    return a_self;
}
