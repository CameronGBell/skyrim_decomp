// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab4cf0 TextCollector::Add
// CI hash: 0xab4cf0 ?Add@TextCollector@@QEAAXPEBD@Z
// Adapted bodies: none
#include "TextCollector_ab4cf0.h"

// Appends a text and its end mark.
void TextCollector::Add(const char* a_text)
{
    CopyText(ExpandBy(text, StringLength(a_text) + 1), a_text);
}
