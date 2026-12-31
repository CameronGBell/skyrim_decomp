// Source exposure: mixed (merged units of this project; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona76dd0, a_name, a_contents: GUESS(low)
// Content_a69f30, BSTArray: from the included headers, labelled there
#pragma once

#include "unmapped/support/ContentList_a69f30.h"

// Finds the entry with the given name, ignoring case; a null name finds the entry without one. Null when there is none.
Content_a69f30* Functiona76dd0(const char* a_name, const BSTArray<Content_a69f30*>& a_contents);
