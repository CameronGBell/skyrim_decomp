// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// 0x160acc0 TagList160acc0::AddTag
// CI hash: 0x160acc0 ?AddTag@TagList160acc0@@QEAAXPEBD@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "TagList160acc0.h"

// Creates a tag with the default bounds and text size and appends it to the list.
void TagList160acc0::AddTag(const char* a_value)
{
    UI_tag* const tag = new UI_tag(this);
    // BUG: Layout assumes the allocation succeeded.
    tag->Layout(UIRect(0.0f, 0.0f, 1200.0f, 80.0f));
    tag->label->SetFontSize(60.0f);
    tag->SetValue(a_value);
    tags.push_back(tag);
}
