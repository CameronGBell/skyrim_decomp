// Source exposure: mixed (pinned image listing and shared declarations with CrashLogger PDB, symbol and community and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x649e00 Obj649e00::Function649e00
// Adapted bodies: none
// CI hash: 0x649e00 ?Function649e00@Obj649e00@@QEAAXH_JAEBV?$BSTArray@VBSFixedString@@VBSTArrayHeapAllocator@@@@@Z
#include "Obj649e00.h"

// Finish the request, notify its listener and choose whether to continue.
void Obj649e00::Function649e00(int status, std::int64_t handle, const BSTArray<BSFixedString, BSTArrayHeapAllocator>& input)
{
    int result = 4;
    if (!status) {
        Names649e00 names(input);
        result = 3;
        unsigned index = BSTArrayBase::kNoIndex;
        for (unsigned i = 0; i < requests.QSize(); ++i) {
            if (requests[i].handle == handle) {
                index = i;
                break;
            }
        }
        if (index != BSTArrayBase::kNoIndex) {
            requests[index].done = true;
            switch (g_service3210eb0->Send(names, requests[index].data, requests[index].Text(),
                requests[index].First(), requests[index].Option())) {
            case 0:
                result = 0;
                break;
            case 1:
            case 2:
                result = 5;
                break;
            case 3:
                result = 6;
                break;
            case 4:
                result = 7;
                break;
            case 5:
                result = 8;
                break;
            case 6:
                result = 9;
                break;
            }
            if (callback) {
                const char* name = requests[index].Second();
                callback(result, name);
            }
        }
    }
    if (!result) {
        StartNext();
    } else {
        Fail(result, status);
    }
}
