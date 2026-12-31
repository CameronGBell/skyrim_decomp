// Source exposure: mixed (pinned image and JsonCpp via Value.h, community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6fc50 Obja6fc50::Functiona6fc50
// Adapted bodies: none
// CI hash: 0xa6fc50 ?Functiona6fc50@Obja6fc50@@QEAA_NAEAVValue@Json@@@Z
#include "Obja6fc50.h"

// Check the first two numeric components of the nested catalog value independently.
bool Obja6fc50::Functiona6fc50(Json::Value& root)
{
    if (!root.isNull()) {
        Json::Value catalog(root[g_catalogKey_19b3e78]);
        if (!catalog.isNull() && !catalog.empty()) {
            Json::Value version(catalog[g_versionKey19b3de0]);
            if (!version.isNull() && !version.empty()) {
                BSString text(version.asCString());
                TextList1285a60 parts;
                SplitText_a70300(ReadText(text), g_separators_17f5da0, parts, false);
                if (parts.QSize() && std::atoi(g_threshold19b3e74) > std::atoi(parts[0].c_str())) {
                    return true;
                }
                if (parts.QSize() > 1 && std::atoi(g_threshold19b3e74) > std::atoi(parts[1].c_str())) {
                    return true;
                }
            }
        }
    }
    return false;
}
