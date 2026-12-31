// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x602b80 Function602b80
// Adapted bodies: none
#include "FreeFunction_602b80.h"

// Copies dynamic tri-shape vertices into scratch memory and transforms indexed sample positions into world space.
void Function602b80(NiPtr_602b80<AVObject_602b80> a_obj, SampleArray_602b80& a_samples)
{
    if (a_obj.ptr && a_obj.ptr->AsDynamicTriShape()) {
        TriShape_602b80* const shape = a_obj.ptr->AsDynamicTriShape();
        const std::uint32_t    vertexCount = shape->vertexCount15A;

        if (g_scrapHeapState_369ac98 != 2u) {
            InitThreadScrapHeap_cde810(g_threadScrapHeap_369a810, &g_scrapHeapState_369ac98);
        }
        ScrapHeap_602b80* const heap = GetThreadScrapHeap_cdd7e0(g_threadScrapHeap_369a810, 0u);
        Vec3_602b80* const      verts = static_cast<Vec3_602b80*>(heap->Allocate_cdf660(vertexCount * sizeof(Vec3_602b80), 8u));

        void* const locked = shape->LockDynamicData_efd6b0();
        CopyVertices_1018b60(locked, verts, vertexCount);

        for (std::uint32_t i = 0u; i < a_samples.size; ++i) {
            a_samples.data[i].worldPos = shape->world7C * verts[a_samples.data[i].index];
        }

        shape->UnlockDynamicData_efd710();
        heap->Deallocate_cdfc60(verts);
    }
}
