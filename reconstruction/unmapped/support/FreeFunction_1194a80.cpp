// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1194a80 Function1194a80
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_1194a80.h"

// Rounds the requested size to alignment and granularity boundaries, allocates blocks, and records the result.
void* Function1194a80(Context_1194a80* a_ctx, std::uint64_t a_size, std::uint64_t a_align, std::uint64_t a_granularity, std::uint64_t a_arg5)
{
    AutoLock_1194a80 lock(&g_mgr_1194a80->unk888);

    std::uint64_t minAlign = a_ctx->unk20 + 1;
    if (a_align > minAlign) {
        minAlign = a_align;
    }
    std::uint64_t roundSpan = (minAlign <= 0x1000) ? minAlign : (minAlign * 2);
    std::uint64_t alignedSize = (roundSpan + (a_size - 1)) & ~(minAlign - 1);
    std::uint64_t granAligned = a_granularity - 1 + alignedSize;
    granAligned -= granAligned % a_granularity;

    std::uint64_t shift = a_ctx->unk28;
    std::uint64_t pages = ((1ULL << shift) - 1 + granAligned) >> shift;
    std::uint64_t dwords = (pages + 15) >> 4;
    void* result = Alloc_1194860(a_ctx, 10, granAligned, 0x1000, dwords * 4, a_arg5);
    if (result != nullptr) {
        Register_11a65c0(&a_ctx->unk28, result);
    }

    return result;
}
