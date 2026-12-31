// Source exposure: mixed (community declarations through PackageLocation_4a48c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12cc3a0 Function12cc3a0
// Adapted bodies: none.
#include "FreeFunction_12cc3a0.h"

// Resolves cached status if needed and copies every node string from the linked list into a_out.
std::int32_t Function12cc3a0(Owner_12cc3a0* a_self, StringArray_12cc3a0* a_out)
{
    std::int32_t status = 0;
    if (a_self->handle == -1 || (status = CheckHandle_12b2be0(a_self->handle)) == 0) {
        if (a_self->cached == nullptr) {
            Parse_12cdfa0(&g_parser_12cc3a0, &a_self->cached);
        }
        status = a_self->status;
    }

    for (Node_12cc3a0* node = a_self->head; node != nullptr; node = node->next) {
        a_out->AddUnchecked(String_12cc3a0(node->text));
    }

    return status;
}
