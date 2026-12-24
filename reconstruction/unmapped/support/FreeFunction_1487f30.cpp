// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1487f30 Function1487f30
// Adapted bodies: none.
#include "FreeFunction_1487f30.h"

// Configure the context with the input and default resource, then finalize its state.
void Function1487f30(Context_1487f30* context, void* input)
{
    Begin_1487f30(context);
    Reset_1487f30(context);
    SetInput_1487f30(context, input);
    SetLabel_1487f30(context, g_label_1487f30);
    SetResource_1487f30(context, GetResource_1487f30(1));
    Prepare_1487f30(&context->state_1487f30);
    Finish_1487f30(&context->state_1487f30);
}
