// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1374270 Function1374270
// Adapted bodies: none.
#include "FreeFunction_1374270.h"

// Configure the context with the input and default resource, then finalize its state.
void Function1374270(Context_1374270* context, void* input)
{
    Begin_1374270(context);
    Reset_1374270(context);
    SetInput_1374270(context, input);
    SetLabel_1374270(context, g_label_1374270);
    SetResource_1374270(context, GetResource_1374270(1));
    Prepare_1374270(&context->state_1374270);
    Finish_1374270(&context->state_1374270);
}
