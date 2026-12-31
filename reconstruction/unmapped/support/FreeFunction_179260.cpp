// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x179260 Function179260
// Adapted bodies: none.
#include "FreeFunction_179260.h"

// Finalizes loaded extra-data entries against the resolved form according to the buffer's change flags.
void Function179260(ExtraList_179260* a_list, LoadBuf_179260* a_buf)
{
    Form_179260* const form = ResolveForm_179260(&a_buf->ref28);

    if (a_buf->flags40 & g_flag71_179260) {
        if (ExtraSay_179260* const extra = static_cast<ExtraSay_179260*>(a_list->GetByType(0x71))) {
            if (form && form->AsActor()) {
                NotifyTopic_179260(form->formID14, extra->ptr10 != nullptr && GetTopic_179260(extra) != nullptr);
            }
        }
    }

    if (!form) {
        return;
    }

    if (a_buf->flags40 & g_flag32_179260) {
        if (Extra32_179260* const extra = static_cast<Extra32_179260*>(a_list->GetByType(0x32))) {
            LoadExtra32_179260(a_buf, &extra->data30);
        }
    }

    if (a_buf->flags40 & g_flagA9_179260) {
        if (ExtraBase_179260* const extra = a_list->GetByType(0xA9)) {
            HandleA9_179260(extra, form->AsActor());
        }
    }

    if (a_buf->flags40 & g_flagAE_179260) {
        if (ExtraBase_179260* const extra = a_list->GetByType(0xAE)) {
            HandleAE_179260(extra, form);
        }
    }

    if (a_buf->flags40 & g_flagAF_179260) {
        if (ExtraBase_179260* const extra = a_list->GetByType(0xAF)) {
            HandleAF_179260(extra, form);
        }
    }

    if (a_buf->flags40 & g_flag88_179260) {
        if (ExtraBase_179260* const extra = a_list->GetByType(0x88)) {
            Handle88_179260(extra, form);
        }
    }
}
