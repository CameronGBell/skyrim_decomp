// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0xd89860 Functiond89860
#include "FreeFunction_d89860.h"

// Replaces the current text selection in a text field with the string argument and updates cursor and formatting.
void Functiond89860(const GASFnCall_d89860& a_fn)
{
    if (a_fn.thisPtr && a_fn.thisPtr->GetObjectType() == 4) {
        EditTextChar_d89860* const self = static_cast<EditTextChar_d89860*>(a_fn.thisPtr);
        if ((!self->binding || !self->binding->boundPtr) && a_fn.nArgs >= 1 && self->docView->editorKit) {
            void* const env = a_fn.env;
            ASString_d89860 str = a_fn.Arg(0)->ToString(env);
            const void* const textFmt = self->docView->styledText->defaultTextFormat;
            const void* const paraFmt = self->docView->styledText->defaultParaFormat;
            const std::uint32_t len = str.GetLength();
            const EditorState_d89860* const state = self->docView->editorKit->state;
            const std::size_t selA = state->cursorPos;
            const std::size_t selB = state->anchorPos;
            const std::size_t startPos = selB < selA ? selB : selA;
            const std::size_t endPos = selA < selB ? selB : selA;

            wchar_t stackBuf[0x400];
            if (len < 0x400u) {
                DecodeUTF8_d89860(stackBuf, str.node->data, ~std::size_t{ 0 });
                self->docView->ReplaceText(stackBuf, startPos, endPos, ~std::size_t{ 0 });
            } else {
                wchar_t* const heapBuf = static_cast<wchar_t*>(
                    g_globalHeap_d89860->Alloc(static_cast<std::size_t>(len + 1u) * sizeof(wchar_t)));
                DecodeUTF8_d89860(heapBuf, str.node->data, ~std::size_t{ 0 });
                self->docView->ReplaceText(heapBuf, startPos, endPos, ~std::size_t{ 0 });
                g_globalHeap_d89860->Free(heapBuf);
            }

            const std::size_t newPos = startPos + len;
            self->docView->editorKit->SetCursorPos(newPos, false);
            if (paraFmt) {
                self->docView->SetParagraphFormat(paraFmt, startPos, newPos);
            }
            if (textFmt) {
                self->docView->SetTextFormat(textFmt, startPos, newPos);
            }

            MovieRoot_d89860* const root = self->GetMovieRoot();
            if (root) {
                root->flags |= 0x400u;
            }
        }
    }
}
