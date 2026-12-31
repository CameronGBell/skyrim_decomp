// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd888d0 Functiond888d0
// Adapted bodies: none.
#include "FreeFunction_d888d0.h"

// Formats an escaped key-value pair into a temporary string buffer and appends it to the output string.
void Functiond888d0(Visitor_d888d0* self, const GASString_d888d0* name, ASVal_d888d0* val)
{
    GStringBuffer_d888d0 buffer(g_globalHeap_d888d0);
    GString_d888d0 escaped;

    EscapeString_d1f2e0(name->node00->data00, name->node00->size18, &escaped);
    buffer.AppendString_cfdf30(escaped.ToCStr(), escaped.GetSize());
    buffer.AppendString_cfdf30(g_sep1_d888d0, static_cast<std::size_t>(-1));
    escaped.Clear_cfe280();

    GASString_d888d0 valStr = val->ToString_d0ead0(self->env08, -1, false);
    EscapeString_d1f2e0(valStr.node00->data00, valStr.node00->size18, &escaped);
    buffer.AppendString_cfdf30(escaped.ToCStr(), escaped.GetSize());
    buffer.AppendString_cfdf30(g_sep2_d888d0, static_cast<std::size_t>(-1));

    self->outStr10->Assign_cfd330(&buffer);
}
