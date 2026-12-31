// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c00e0 ContentFilter12c00e0::CopyAccepted
// CI hash: 0x12c00e0 ?CopyAccepted@ContentFilter12c00e0@@QEAA_NPEAVContentQuery12c00e0@@0@Z
// Adapted bodies: none.
#include "ContentFilter12c00e0.h"

// Copies a query without the names that are not known. Returns false when the query has names and none of them is known.
bool ContentFilter12c00e0::CopyAccepted(ContentQuery12c00e0* a_query, ContentQuery12c00e0* a_result)
{
    a_result->Reset1261150();
    a_result->page = a_query->page ? a_query->page : 1;
    a_result->limit = a_query->limit;
    a_result->unk10 = a_query->unk10;
    a_result->unk14 = a_query->unk14;
    a_result->unk18 = a_query->unk18;
    a_result->text28.Set(a_query->text28.c_str());
    a_result->text38.Set(a_query->text38.c_str());

    NameList12c00e0 names;
    a_query->CopyNames12610e0(&names);
    if (names.QSize() != 0) {
        std::uint32_t accepted = 0;
        for (std::uint32_t i = 0; i < names.QSize(); ++i) {
            if (known->Contains12cc340(names[i].c_str())) {
                a_result->AddName1261050(names[i].c_str());
                ++accepted;
            }
        }
        if (accepted == 0) {
            LogWarning_12b1d10(kNoAcceptedName1ade750);
            return false;
        }
    }
    return true;
}
