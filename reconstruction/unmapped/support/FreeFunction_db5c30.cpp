// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb5c30 Functiondb5c30
// Adapted bodies: none.

#include "FreeFunction_db5c30.h"

// Initialize an inactive object and attach the selected source to its secondary interface.
Object_db5c30* Functiondb5c30(Object_db5c30* object, Input_db5c30* input)
{
    initialize_db5c30(object, input);
    object->primary = primaryTable_db5c30;
    object->part.table = &partTable_db5c30;
    object->active = false;
    auto* selected = select_db5c30(input->source, 5);
    object->part.table->attach(&object->part, &input->source, selected);
    return object;
}
