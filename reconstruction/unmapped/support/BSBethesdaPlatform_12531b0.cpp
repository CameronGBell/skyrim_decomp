// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12531b0 BSBethesdaPlatform_12531b0::GetSessionId
#include "BSBethesdaPlatform_12531b0.h"

// guess: gives the identifier of the session, or one of zeros while there is none.
QueryResult BSBethesdaPlatform_12531b0::GetSessionId(BSString& a_text)
{
    a_text.Format(g_identifierFormat1acd550, 0, 0, 0, 0, 0, 0);
    QueryResult result = QueryResult::kFound;
    if (enabled) {
        if (bEnablePlatform) {
            FixedText_12531b0 text;
            session.GetText(text);
            a_text.Set(text.c_str(), 0);
        } else {
            result = QueryResult::kUnk3;
        }
    } else {
        result = QueryResult::kUnk4;
    }
    return result;
}
