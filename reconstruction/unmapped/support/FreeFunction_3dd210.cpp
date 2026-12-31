// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3dd210 Function3dd210
// Adapted bodies: none
#include "FreeFunction_3dd210.h"

// Filters container entries against flags and conditions, configures the target, and appends matching items to the output array.
void Function3dd210(const Container_3dd210* a_container, Context_3dd210* a_ctx)
{
    const std::uint32_t count = a_container->count98;
    for (std::uint32_t i = 0; i < count; ++i) {
        const Entry_3dd210& entry = a_container->entries88[i];
        if (entry.ptr00 == nullptr) {
            continue;
        }
        if (!a_ctx->info08->HasFlag(1u << 4) && g_tes_3dd210->Check_1a49f0(entry.ptr00) != 0) {
            continue;
        }
        if (!a_ctx->info08->HasFlag(1u << 7) && CheckA_29ade0(entry.id08)) {
            continue;
        }
        if (!a_ctx->info08->HasFlag(1u << 9) && CheckB_3d5810(entry.id08)) {
            continue;
        }

        a_ctx->target20->SetItem_420(entry.ptr00);
        a_ctx->target20->SetId_1C0(entry.id08, true);
        a_ctx->target20->SetExtra_1F0(entry.ptr10);
        Finish_340250();

        if (a_ctx->info08->cond40 != nullptr && !a_ctx->info08->cond40->Eval_4a6e70(&a_ctx->evalData28)) {
            continue;
        }

        OutItem_3dd210 item;
        item.id00 = entry.id08;
        item.ptr08 = entry.ptr00;
        item.ctx10 = a_ctx->value18;
        item.ptr18 = entry.ptr10;
        a_ctx->outArray00->Add(item);
    }
}
