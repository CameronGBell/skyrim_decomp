// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through the included header; names taken from merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe523d0 Scaleform::GFx::Text::EditorKit::Functione523d0
// Adapted bodies: none
#include "EditorKit_e523d0.h"

namespace Scaleform
{
namespace GFx
{
namespace Text
{

// The bits of the argument that send the caret to the start; what they stand for is not known.
constexpr std::uint32_t kToStartBits = 0x102;

// With one of those bits, the caret goes to the start, unless the text is read only and can not be selected. Without
// them, a caret behind the end of the text goes to the end.
void EditorKit::Functione523d0(std::uint32_t a_keys)
{
    if (a_keys & kToStartBits) {
        if (!IsReadOnly() || IsSelectable()) {
            SetCaretPosition(0, IsSelectable());
        }
    } else if (caret.position > view->styledText->GetLength()) {
        const std::size_t length = view->styledText->GetLength();
        SetCaretPosition(length, IsSelectable());
    }
}

}  // namespace Text
}  // namespace GFx
}  // namespace Scaleform
