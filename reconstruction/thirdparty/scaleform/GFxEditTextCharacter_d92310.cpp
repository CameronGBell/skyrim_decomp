// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the look-up of the font follows the merged GFxEditTextCharacter_d921a0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd92310 GFxEditTextCharacter::LoadFormats_d92310
// CI hash: 0xd92310 ?LoadFormats_d92310@GFxEditTextCharacter@@QEAAXPEAVTextFormat@Text@Render@Scaleform@@PEAVParagraphFormat@345@@Z
// kTypeCode_Mask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFontTypeCode, FileAlignment and its values, kTwipsPerUnit: GUESS(low)
// Adapted bodies: none
#include "GFxEditTextCharacter_d92310.h"

namespace
{
    // The second byte of a type code says what a resource is.
    constexpr std::uint32_t kTypeCode_Mask = 0xFF00;
    constexpr std::uint32_t kFontTypeCode = 0x0200;

    constexpr float kTwipsPerUnit = 20.0f;

    // How the movie file numbers the alignments.
    enum FileAlignment : std::uint32_t
    {
        kFileLeft = 0,
        kFileRight = 1,
        kFileCenter = 2,
        kFileJustify = 3
    };
}

// The two formats start from the standard values; the definition then sets the font, the size, the colour and the layout.
void GFxEditTextCharacter::LoadFormats_d92310(TextFormat* a_text, ParagraphFormat* a_paragraph)
{
    a_text->InitByDefaultValues();
    a_paragraph->InitByDefaultValues();

    if ((definition->fontID & kIdMask) != 0) {
        const ResourceHandle resource = binding->Functiond93e90(definition->fontReference);
        FontResource*        font = nullptr;
        if (!resource.resource) {
            if (GFxLog* const log = GetLog()) {
                log->AddRef();
                log->LogError(g_messaged921a0_1a301a0, definition->fontID & kIdMask, resourceID & kIdMask, definition->defaultText.GetText());
                log->Release();
            }
        } else if ((resource.resource->GetResourceTypeCode() & kTypeCode_Mask) != kFontTypeCode) {
            if (GFxLog* const log = GetLog()) {
                log->AddRef();
                log->LogError(g_messaged921a0_1a30200, definition->fontID & kIdMask, resourceID & kIdMask, definition->defaultText.GetText());
                log->Release();
            }
        } else {
            font = static_cast<FontResource*>(resource.resource);
        }
        if (font) {
            a_text->SetFontList(font->font->GetName());
            if (!definition->HasOwnFont()) {
                a_text->SetBold(font->font->IsBold());
                a_text->SetItalic(font->font->IsItalic());
                if (!definition->UsesDeviceFont() && font->font->IsUsable()) {
                    MovieFontHandle* const handle = new (this) MovieFontHandle(font, binding->owner);
                    a_text->SetFontHandle(handle);
                    if (handle) {
                        handle->Release();
                    }
                }
            }
        }
    }

    a_text->SetFontSizeInTwips(static_cast<std::uint32_t>(definition->fontHeight));
    a_text->SetColor(definition->textColor);

    // NOTE: original makes this empty format and only destroys it at the end.
    ParagraphFormat unused;
    switch (definition->alignment) {
    case kFileLeft:
        a_paragraph->SetAlignment(ParagraphFormat::kLeft);
        break;
    case kFileRight:
        a_paragraph->SetAlignment(ParagraphFormat::kRight);
        break;
    case kFileCenter:
        a_paragraph->SetAlignment(ParagraphFormat::kCenter);
        break;
    case kFileJustify:
        a_paragraph->SetAlignment(ParagraphFormat::kJustify);
        break;
    }
    if (definition->HasLayout()) {
        a_paragraph->SetLeftMargin(static_cast<std::uint32_t>(definition->leftMargin / kTwipsPerUnit));
        a_paragraph->SetRightMargin(static_cast<std::uint32_t>(definition->rightMargin / kTwipsPerUnit));
        a_paragraph->SetIndent(static_cast<std::int32_t>(definition->indent / kTwipsPerUnit));
        a_paragraph->SetLeading(static_cast<std::int32_t>(definition->leading / kTwipsPerUnit));
    }
}
