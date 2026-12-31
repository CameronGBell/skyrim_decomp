// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd99820 GFxEditTextCharacter::ResetDefaultFormats_d99820
// CI hash: 0xd99820 ?ResetDefaultFormats_d99820@GFxEditTextCharacter@@QEAAXXZ
// Adapted bodies: none
#include "GFxEditTextCharacter_d99820.h"

// The formats that the text has already win over those of the definition. A field that takes them as they are gets the
// standard values for every part that they leave open.
void GFxEditTextCharacter::ResetDefaultFormats_d99820()
{
    TextFormat      text(g_globalHeap->GetAllocHeap(this));
    ParagraphFormat paragraph;

    const TextFormat* const      oldText = document->styledText->defaultTextFormat;
    const ParagraphFormat* const oldParagraph = document->styledText->defaultParagraphFormat;

    if (!definition->TakesFormatsAsTheyAre()) {
        LoadFormats_d92310(&text, &paragraph);
        if (oldText) {
            text = oldText->Merge(text);
        }
        if (oldParagraph) {
            paragraph = oldParagraph->Merge(paragraph);
        }
    } else {
        if (oldText) {
            text = *oldText;
        }
        if (oldParagraph) {
            paragraph = *oldParagraph;
        }

        TextFormat      standardText(g_globalHeap->GetAllocHeap(this));
        ParagraphFormat standardParagraph;
        standardText.InitByDefaultValues();
        standardParagraph.InitByDefaultValues();
        text = standardText.Merge(text);
        paragraph = standardParagraph.Merge(paragraph);
    }

    document->styledText->SetDefaultTextFormat(text);
    document->styledText->SetDefaultParagraphFormat(paragraph);
}
