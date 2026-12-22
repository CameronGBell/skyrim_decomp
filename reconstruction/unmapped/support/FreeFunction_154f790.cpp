// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154f790 Function154f790
// Adapted bodies: none.
#include "FreeFunction_154f790.h"

// Prepare a block and apply the selected configuration to the indexed output.
void Function154f790(void*, Output_154f790* output, const void* input)
{
    auto* destination = &output->values[g_state_154f790->index];
    Block_154f790 block;
    prepare_154f790(&block, input);
    apply_154f790(destination, &block, !g_enabled_154f790 ? &g_fallback_154f790 : &g_primary_154f790);
}
