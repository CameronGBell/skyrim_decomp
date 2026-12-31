// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe538b0 SelectAt_e538b0
// SelectAt_e538b0: declared and labelled in the unit header
#include "FreeFunction_e538b0.h"

// Moves the cursor of the text editor, unless it is read-only without being selectable, and tells the text about it.
void SelectAt_e538b0(Obj_e53010* a_editor, void* a_context, std::int64_t a_index)
{
    // guess: bit 0 stands for read-only text, bit 1 for text that can still be selected
    if (!TestBit_e53010(a_editor->flags88, 0) || TestBit_e53010(a_editor->flags88, 1)) {
        a_editor->OnHit_e536d0(a_index, TestBit_e53010(a_editor->flags88, 1));
    }
    a_editor->owner10->Notify_e4fe30(a_context, a_index);
}
