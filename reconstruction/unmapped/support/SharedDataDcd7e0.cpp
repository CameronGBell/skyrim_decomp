// Source exposure: mixed (the pinned image listing, community headers, CrashLogger names and Skyrim LE symbol names through project headers).
// Code origin: from the pinned image using the merged SharedObject lookup and hash set cleanup.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdcd7e0 SharedDataDcd7e0::WriteFile
// CI hash: 0xdcd7e0 ?WriteFile@SharedDataDcd7e0@@QEAAXPEAVGASEnvironment@@PEAVDataWriterDcd7e0@@@Z
// Adapted bodies: the member lookup and visit follow GASSharedObject::GetDataSize in thirdparty/scaleform/GASSharedObjectProto_dcb2e0.h. The table cleanup is credited in the header.
#include "SharedDataDcd7e0.h"

// Visit the data member between the writer's opening and closing calls.
void SharedDataDcd7e0::WriteFile(GASEnvironment* a_env, DataWriterDcd7e0* a_writer)
{
    if (a_writer) {
        GASValue data;
        GetConstMember(a_env, Text_1905a90, 4, &data);
        GASObject* object = data.ToObject_d0e3b0(a_env);
        ObjectVisitorDcd7e0 visitor(a_env, a_writer);
        a_writer->Begin();
        // NOTE: the original assumes a valid data object.
        object->VisitMembers(&a_env->stringContext, &visitor);
        a_writer->End();
    }
}
