// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GString and CollectedPtr cleanup through thirdparty/scaleform/GASFnCall_d0c840.h at 23abf6bcf, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24,84 and include/RE/G/GPtr.h:77 (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd8e180 GFxEditTextCharacter::~GFxEditTextCharacter
// CI hash: 0xd8e180 ??1GFxEditTextCharacter@@UEAA@XZ
#include "GFxEditTextCharacter_d8e180.h"

// Detach the text document and release the optional mapping and buffers.
GFxEditTextCharacter::~GFxEditTextCharacter()
{
    delete mapping;
    mapping = nullptr;
    document.ptr->Reset();
    delete buffers;
    delete extra;
}
