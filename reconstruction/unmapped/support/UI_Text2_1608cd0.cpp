// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x1608cd0 UI_Text2::ctor
// CI hash: 0x1608cd0 ??0UI_Text2@@QEAA@XZ
// Adapted bodies: none
#include "UI_Text2_1608cd0.h"

// Construct a UI_Text2 element with default text style and font settings.
UI_Text2::UI_Text2()
    : UITextBase()
    , str58()
    , str78()
    , style98()
    , refD8()
{
    style98.ApplyDefault(gUITextManager->GetDefaultStyle());
    style98.font18.Assign(gUITextDefaultFont);
    style98.size10 = 15.0f;
    style98.flag21 = true;
    style98.flag22 = true;
    style98.color00 = 0xFFFFFFFFu;
    style98.field38 = 0;
    style98.field04 = 0;
    style98.field0C = 0;
    flagE0 = true;
    flag08 = true;

    if (refD8.ptr)
    {
        refD8.ptr->Release();
    }
    refD8.ptr = nullptr;

    type50 = 0x0Bu;
}
