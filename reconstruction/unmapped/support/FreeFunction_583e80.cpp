// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x583e80 Function583e80
// CI hash: 0x583e80 ?Function583e80@@YAXPEBUInput583e80@@PEAUOutput583e80@@@Z
// Adapted bodies: none.
#include "FreeFunction_583e80.h"

// Prepare the output with a minimum count of one and write the text or its fallback.
void Function583e80(const Input583e80* input, Output583e80* output)
{
    const auto count = input->count;
    output->count = count ? count : 1;
    output->width = 40;
    output->kind = 13;
    output->flags = 1;
    prepare583e80(output);
    write583e80(output, input->text ? input->text : g_default583e80);
}
