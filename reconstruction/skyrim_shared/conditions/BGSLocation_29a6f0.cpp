// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29a6f0 BGSLocation::Function29a6f0
// Adapted bodies: none
#include "BGSLocation_29a6f0.h"

// Visits entries of a location array until the visitor asks to stop.
template <class T, class Visitor>
inline void VisitLocationEntries(const BSTArray<T>& a_entries, const Visitor& a_visit)
{
    const auto count = a_entries.size;
    if (count) {
        const auto* entry = a_entries.data;
        const auto* end = entry + count;
        for (; entry != end; ++entry) {
            if (a_visit(*entry) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }
}

// Returns the value for the first occurrence of this keyword, or zero if it is absent.
float BGSLocation::Function29a6f0(BGSKeyword* a_keyword)
{
    if (a_keyword) {
        const KEYWORD_DATA* found = nullptr;
        // Save the first entry with this keyword and stop the search.
        VisitLocationEntries(keywordData, [a_keyword, &found](const KEYWORD_DATA& data) {
            if (data.keyword == a_keyword) {
                found = &data;
                return BSContainer::ForEachResult::kStop;
            }
            return BSContainer::ForEachResult::kContinue;
        });
        if (found) {
            return found->data;
        }
    }
    return 0.0f;
}
