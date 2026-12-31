// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing; a sibling name through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd89af0 GASTextFieldProto::replaceText
// CI hash: 0xd89af0 ?replaceText@GASTextFieldProto@@SAXAEBVGASFnCall@@@Z
// Adapted bodies: none
#include "GASTextFieldProto_d89af0.h"

// Replaces the characters between the two places of the first arguments by the text of the third, which gets the formats that
// stood at the first place. Fields with a style sheet are left alone.
void GASTextFieldProto::replaceText(const GASFnCall& a_call)
{
    if (!a_call.thisPtr || a_call.thisPtr->GetObjectType() != kObjectType_TextField) {
        return;
    }

    GFxEditTextCharacter* field = static_cast<GFxEditTextCharacter*>(a_call.thisPtr);
    if (field->HasStyleSheet()) {
        return;
    }
    if (a_call.argCount >= 3) {
        const double startNumber = a_call.Arg(0).ToNumber_d0e090(a_call.env);
        const double endNumber = a_call.Arg(1).ToNumber_d0e090(a_call.env);
        const ASConstString replacement = a_call.Arg(2).ToString(a_call.env);
        const std::uint32_t length = replacement.GetLength_d0a470();
        // NOTE: The original converts the numbers before it knows that they are not negative.
        const std::uint32_t start = static_cast<std::uint32_t>(startNumber);
        const std::uint32_t end = static_cast<std::uint32_t>(endNumber);
        if (startNumber >= 0 && endNumber >= 0 && start <= end) {
            const std::size_t oldLength = field->document->GetStyledText()->GetLength();
            const std::size_t newLength = oldLength + length - (end - start);

            TextFormat* textFormat;
            ParagraphFormat* paragraphFormat;
            if (start >= oldLength) {
                textFormat = field->document->GetStyledText()->newTextFormat;
                paragraphFormat = field->document->GetStyledText()->newParagraphFormat;
            } else {
                field->document->GetStyledText()->GetFormats(&textFormat, &paragraphFormat, start);
            }
            if (textFormat) {
                textFormat->AddRef();
            }
            if (paragraphFormat) {
                paragraphFormat->AddRef();
            }

            if (length < 0x400) {
                wchar_t buffer[0x400];
                DecodeString(buffer, replacement.GetText(), -1);
                field->document->ReplaceText(buffer, start, end, TextDocument::kMeasure);
            } else {
                wchar_t* buffer = static_cast<wchar_t*>(g_globalHeap3275ae0->Alloc((length + 1) * sizeof(wchar_t), 0));
                DecodeString(buffer, replacement.GetText(), -1);
                field->document->ReplaceText(buffer, start, end, TextDocument::kMeasure);
                g_globalHeap3275ae0->Free(buffer);
            }

            if (field->document->editor && field->document->editor->GetCursorPosition() > newLength) {
                field->document->editor->SetCursorPosition(newLength, false);
            }
            if (paragraphFormat) {
                field->document->SetParagraphFormat(*paragraphFormat, start, start + length);
            }
            if (textFormat) {
                field->document->SetTextFormat(*textFormat, start, start + length);
            }
            if (textFormat) {
                textFormat->Release();
            }
            if (paragraphFormat) {
                paragraphFormat->Release();
            }
            GFxMovieRoot* root = field->GetMovieRoot();
            if (root) {
                root->flags25e0 |= GFxMovieRoot::kFlag_400;
            }
        }
    }
}
