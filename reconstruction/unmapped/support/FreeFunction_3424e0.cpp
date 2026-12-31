// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3424e0: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x3424e0 Function3424e0
#include "FreeFunction_3424e0.h"

// Serializes non-zero script local variables, optional animation data, and state flag into a save buffer.
void Function3424e0(ScriptLocals_3424e0* a_locals, BGSSaveGameBuffer_3424e0* a_buf)
{
    std::uint32_t       savedCount = 0;
    const std::uint32_t countPos = a_buf->ReserveCount();

    for (ScriptVarNode_3424e0* node = a_locals->vars18; node; node = node->next08) {
        ScriptVar_3424e0* const var = node->var00;
        if (!var || var->value08 == 0.0) {
            continue;
        }

        if (a_locals->script00 && a_locals->script00->IsRefVariable(var->id00)) {
            const std::uint32_t formID = var->formID08;
            std::uint32_t       flaggedID = var->id00 | 0x80000000u;
            a_buf->SaveDataEndian(&flaggedID, 4, 4, 0);
            a_buf->SaveFormID(formID, 0);
        } else {
            a_buf->SaveDataEndian(&var->id00, 4, 4, 0);
            a_buf->SaveDataEndian(&var->value08, 8, 8, 0);
        }
        ++savedCount;
    }

    a_buf->WriteCount(savedCount, countPos);

    bool hasAnim = a_locals->animData20 != nullptr;
    a_buf->SaveDataEndian(&hasAnim, 1, 1, 0);
    if (hasAnim) {
        a_buf->SaveDataEndian(a_locals->animData20, 8, 1, 0);
    }

    bool flag = a_locals->HasFlag(0, 0x1000);
    a_buf->SaveDataEndian(&flag, 1, 1, 0);
}
