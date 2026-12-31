// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x45f510 Function45f510
// Adapted bodies: none.
#include "FreeFunction_45f510.h"

// Serializes the procedure execution state (target index, form, optional location, scalar fields, and pathing object) into a_buffer.
void Function45f510(ExecState_45f510* a_self, SaveBuffer_45f510* a_buffer, Context_45f510* a_context)
{
    const bool   hasLocation = a_self->location18 != nullptr;
    std::uint8_t itemIndex = 0xFFu;
    if (a_context) {
        LookupTable_45f510& table = a_context->table08;
        itemIndex = table.FindIndex_44c140(a_self->target08);
    }
    a_buffer->SaveValue(itemIndex);
    a_buffer->SaveForm_639b00(a_self->form10, 0);
    a_buffer->SaveValue(hasLocation);
    if (hasLocation) {
        a_buffer->SaveString_639b90(a_self->location18->GetTypeName()->text, 0);
        a_self->location18->SaveGame(a_buffer);
    }
    a_buffer->SaveValue(a_self->val28);
    a_buffer->SaveValue(a_self->val2C);
    a_buffer->SaveValue(a_self->flag30);
    a_buffer->SaveValue(a_self->flag31);
    PathingStreamSaveGame_45f510 stream(a_buffer);
    const PathObjectPtr_45f510   object(a_self->pathObject20);
    PathingStreamWrite_45f510&   out = stream;
    out.WriteObject(object);
}
