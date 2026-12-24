// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13bf2a0 Function13bf2a0
// Adapted bodies: none.
#include "FreeFunction_13bf2a0.h"

// Write two labeled values across nested sections and close both sections.
void Function13bf2a0(Context_13bf2a0* context, const char* outer, const char* inner)
{
    auto* output = &context->writer_13bf2a0;
    begin_13bf2a0(output);
    write_13bf2a0(output, firstLabel_13bf2a0, inner);
    open_13bf2a0(output, section_13bf2a0);
    write_13bf2a0(output, secondLabel_13bf2a0, outer);
    end_13bf2a0(output);
    end_13bf2a0(output);
}
