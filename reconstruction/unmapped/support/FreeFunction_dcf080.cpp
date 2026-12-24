// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcf080 Functiondcf080
// Adapted bodies: none.
#include "FreeFunction_dcf080.h"

// Validate the context and replace its output with a numeric field value.
void Functiondcf080(Contextdcf080* context)
{
    if (!checkdcf080(context, 43))
        return errordcf080(context, messagedcf080, 0, 0);

    auto* object = static_cast<Objectdcf080*>(context->base);
    if (object) {
        const auto number = readdcf080(&object->field);
        auto* output = context->output;
        if (output->kind >= 5)
            cleardcf080(output);
        output->number = static_cast<unsigned>(number);
        output->kind = 4;
    }
}
