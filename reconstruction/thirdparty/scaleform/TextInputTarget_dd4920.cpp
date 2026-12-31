// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdd4920 TextInputTarget_dd4920::EnterText
// Adapted bodies: none.
#include "TextInputTarget_dd4920.h"

// Gives the text to the field that was set for it, else to the text field that has the focus. A field with the focus
// is asked first with Slot66, whose purpose is unknown, and told the length of the text with Slot6A.
void TextInputTarget_dd4920::EnterText(const wchar_t* a_text, std::size_t a_length)
{
    if (state->field) {
        state->field->InsertText(a_text, a_length);
        return;
    }

    MovieRoot_dd4920* root = state->root;
    if (root) {
        CharacterPtr_dd4920 character;
        character = CharacterPtr_dd4920(root->focus[root->focusIndex].character.Resolve());
        if (character.object && character.object->GetObjectType() == kTextField) {
            character.object->Slot66();
            character.object->Slot6A(a_text, Functioncfc570(a_text));
            character.object->InsertText(a_text, static_cast<std::size_t>(-1));
        }
    }
}
