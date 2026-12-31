// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// TagList160acc0, AddTag, a_value, tag, tags: GUESS(low) STANDIN
// UI_tag, UI_element, UIRect: from UI_tag_1620ba0.h and the interface headers, labelled there
#pragma once
#include "UI_tag_1620ba0.h"

class TagList160acc0 : public UI_element
{
public:
    void AddTag(const char* a_value);
    std::vector<UI_tag*> tags;  // 58
};
static_assert(offsetof(TagList160acc0, tags) == 0x58, "TagList160acc0::tags");
