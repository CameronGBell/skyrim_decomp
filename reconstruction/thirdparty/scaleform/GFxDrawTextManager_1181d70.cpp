// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names; FO4 sibling resemblances named in the header).
// Code origin: the bodies named under Adapted bodies are adapted from community source; the rest is read from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1181d70 GFxDrawTextManager::GetHtmlTextSize
// 0x1182040 GFxDrawTextManager::GetHtmlTextSize
// 0x1182310 GFxDrawTextManager::GetHtmlTextSize
// 0x1182710 GFxDrawTextManager::GetTextSize
// 0x1182970 GFxDrawTextManager::GetTextSize
// 0x1182bc0 GFxDrawTextManager::GetTextSize
// CI hash: 0x1181d70 ?GetHtmlTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@AEBVString@Scaleform@@MPEBUTextParams@@@Z
// CI hash: 0x1182040 ?GetHtmlTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@PEBDMPEBUTextParams@@@Z
// CI hash: 0x1182310 ?GetHtmlTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@PEB_WMPEBUTextParams@@@Z
// CI hash: 0x1182710 ?GetTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@AEBVString@Scaleform@@MPEBUTextParams@@@Z
// CI hash: 0x1182970 ?GetTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@PEBDMPEBUTextParams@@@Z
// CI hash: 0x1182bc0 ?GetTextSize@GFxDrawTextManager@@QEAA?AUTextSize@@PEB_WMPEBUTextParams@@@Z
// Adapted bodies: StringData::Release and String::GetData from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 and :272 (MIT).
// Labels: in the header of this unit.
#include "GFxDrawTextManager_1181d70.h"

// Measures an HTML text, with the images that it names, in a field of the given width. The text is not wrapped at that width.
TextSize GFxDrawTextManager::GetHtmlTextSize(const String& a_html, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);

    HtmlImageArray images(heap);
    view->SetHtml(a_html.GetText(), a_html.GetLength(), false, &images);
    if (images.size > 0) {
        GFxDrawText::ProcessImageTags(view.ptr, this, images);
    }
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}

// The same for a UTF-8 text that ends with a zero.
TextSize GFxDrawTextManager::GetHtmlTextSize(const char* a_html, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);

    HtmlImageArray images(heap);
    view->SetHtml(a_html, GetUtf8Length_d05b60(a_html), false, &images);
    if (images.size > 0) {
        GFxDrawText::ProcessImageTags(view.ptr, this, images);
    }
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}

// The same for a wide text.
TextSize GFxDrawTextManager::GetHtmlTextSize(const wchar_t* a_html, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);

    HtmlImageArray images(heap);
    view->SetHtml(a_html, GetWideLength_cfc570(a_html), false, &images);
    if (images.size > 0) {
        GFxDrawText::ProcessImageTags(view.ptr, this, images);
    }
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}

// Measures a plain text in a field of the given width. The text is not wrapped at that width.
TextSize GFxDrawTextManager::GetTextSize(const String& a_text, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);
    view->SetText(a_text.GetText());
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}

// The same for a UTF-8 text that ends with a zero.
TextSize GFxDrawTextManager::GetTextSize(const char* a_text, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);
    view->SetText(a_text);
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}

// The same for a wide text.
TextSize GFxDrawTextManager::GetTextSize(const wchar_t* a_text, float a_width, const TextParams* a_params)
{
    CheckFontStates();
    TextFormat      textFormat(heap);
    ParagraphFormat paragraphFormat;
    TextParams      params = a_params ? *a_params : state->defaultParams;
    RefPtr<DocView> view = { MakeView(params, &textFormat, &paragraphFormat, PixelsToTwips(a_width), 0.0f) };

    params.multiline = false;
    params.wordWrap = false;
    ApplyParams(view.ptr, params, &textFormat, &paragraphFormat);
    view->SetText(a_text);
    return TextSize(TwipsToPixels(view->GetTextWidth()) + kGutter, TwipsToPixels(view->GetTextHeight()) + kGutter);
}
