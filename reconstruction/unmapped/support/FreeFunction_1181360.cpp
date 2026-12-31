// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1181360 Function1181360
// Adapted bodies: none
#include "FreeFunction_1181360.h"

// Allocates and initializes a text object from a_self's heap, applies view bounds and wrap flags, and finalizes it.
Obj_1181360* Function1181360(Ctx_1181360* a_self, const Config_1181360* a_config, void* a_arg3, void* a_arg4,
                             float a_width, float a_height)
{
    void* const        mem = a_self->heap20->Alloc(sizeof(Obj_1181360), 0u);
    Obj_1181360* const obj = mem != nullptr
        ? ::new (mem) Obj_1181360(
              a_self->owner18->GetField10(),
              a_self->owner18->GetField18(),
              RefPtr_1181360(a_self->GetRef(4u)).ptr00)
        : nullptr;

    SetupArg3_1181360(a_arg3);
    SetupArg4_1181360(a_arg4);

    const float  zero = 0.0f;
    Rect_1181360 rect;
    rect.left00 = zero;
    rect.top04 = zero;
    rect.right08 = a_width + zero;
    rect.bottom0C = a_height + zero;
    obj->SetViewRect(&rect, 1u);

    if (a_config->flag21) {
        obj->flags1C6 |= 0x04u;
    } else {
        obj->flags1C6 &= ~0x04u;
    }

    if (a_config->flag22 && a_width > 0.0f) {
        obj->EnableWordWrap();
        if (a_config->flag21) {
            obj->ApplyFlag21();
        }
    } else {
        obj->ApplySingleLine();
        obj->Finalize();
    }

    return obj;
}
