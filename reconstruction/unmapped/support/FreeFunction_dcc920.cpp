// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcc920 Functiondcc920
// Adapted bodies: none.

#include "FreeFunction_dcc920.h"

// Initialize both interfaces and attach storage from the supplied pool.
Object_dcc920* Functiondcc920(Object_dcc920* object, Context_dcc920* context)
{
    Setup_dcc920(object, context);
    object->first = tableA_dcc920;
    object->second = tableB_dcc920;
    Init_dcc920(&object->left);
    Init_dcc920(&object->right);
    Attach_dcc920(&object->second, &context->pool, Allocate_dcc920(context->pool, 44));
    return object;
}
