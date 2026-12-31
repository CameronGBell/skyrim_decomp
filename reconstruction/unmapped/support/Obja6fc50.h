// Source exposure: mixed (pinned image and JsonCpp via Value.h, community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obja6fc50, Functiona6fc50, ReadText: STANDIN GUESS(low)
// g_catalogKey_19b3e78: GUESS(low); as in FreeFunction_a6efd0.h
// g_versionKey19b3de0, g_threshold19b3e74, root, catalog, version, text, parts: GUESS(low)
// BSString, TextList1285a60, SplitText_a70300, g_separators_17f5da0: labelled in the shared headers
// Json::Value, operator[], isNull, empty, asCString: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); via Value.h
#pragma once
#include "TextList1285a60.h"
#include "Value.h"
#include "bscore/BSString_60b4f0.h"
#include <cstdlib>

extern const char g_catalogKey_19b3e78[];
extern const char g_versionKey19b3de0[];
extern const char g_threshold19b3e74[];

struct Obja6fc50
{
    // Use the same fallback as the split components.
    static const char* ReadText(const BSString& text)
    {
        // literal: OBSERVED; empty string
        return text.data ? text.data : "";
    }

    // Use the mutable lookup. The key range goes to Json::Value::resolveReference
    // (0xa8e340), so an absent member can be created on the root.
    bool Functiona6fc50(Json::Value& root);
};
