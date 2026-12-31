// Source exposure: mixed (the pinned image listing and its strings; type names in the pinned image and CrashLogger PDB names through UrlMaker143bf70.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged ProductQuery143bb80.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x143b7f0 AppendRest143b7f0
// CI hash: 0x143b7f0 ?AppendRest143b7f0@@YAXPEAVUrlText_13e5980@@PEBUValue143bf70@@@Z
// Adapted bodies: AppendRest143b7f0, after AppendProductQuery_143bb80 of the merged ProductQuery143bb80.cpp (CC0-1.0)
#include "FreeFunction_143b7f0.h"

// Adds each value that is set as a parameter. The ids of the product and of the franchise are not added here.
void AppendRest143b7f0(UrlText_13e5980* a_url, const Value143bf70* a_value)
{
    if (a_value->businessID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17140, a_value->businessID.text);
    }
    if (a_value->inGameID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17150, a_value->inGameID.text);
    }
    if (a_value->consumable.hasFlag) {
        AddParameter13e5fe0(a_url, g_name1b17170, a_value->consumable.flag ? g_true : g_false);
    }
    if (a_value->stackable.hasFlag) {
        AddParameter13e5fe0(a_url, g_name1b17180, a_value->stackable.flag ? g_true : g_false);
    }
    if (a_value->consumed.hasFlag) {
        AddParameter13e5fe0(a_url, g_name1b17190, a_value->consumed.flag ? g_true : g_false);
    }
    if (a_value->categoryID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17028, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_value->categoryID.value)));
    }
    if (a_value->platformID.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b173d8, TextOf13560f0(NumberText139deb0().SetFormatted(g_format1b09fc0, a_value->platformID.value)));
    }
    if (a_value->platform.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b173e8, GetPlatformName_143c120(a_value->platform.value));
    }
    if (a_value->productName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b173f8, TextOf13560f0(a_value->productName));
    }
    if (a_value->categoryName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b17408, TextOf13560f0(a_value->categoryName));
    }
    if (a_value->franchiseName.length > 0) {
        AddParameter13e5fe0(a_url, g_name1b17418, TextOf13560f0(a_value->franchiseName));
    }
    if (a_value->pageNumber.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17428, TextOf13560f0(NumberText137eb20().SetFormatted(g_format1b58508, a_value->pageNumber.value)));
    }
    if (a_value->pageSize.hasValue) {
        AddParameter13e5fe0(a_url, g_name1b17438, TextOf13560f0(NumberText137eb20().SetFormatted(g_format1b58508, a_value->pageSize.value)));
    }
}
