// Source exposure: mixed (pinned image, Fallout 4 sibling declarations via FreeFunction_e0dff0.h and community declarations via its included project headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0cee0 FreeFunction_e0cee0
// CI hash: 0xe0cee0 ?FreeFunction_e0cee0@@YAXPEAULoadProcess_e0dff0@@AEBUTagInfo_e0dff0@@@Z
#include "FreeFunction_e0cee0.h"

// Read the external image tag and register its file and export names.
void FreeFunction_e0cee0(LoadProcess_e0dff0* loader, const TagInfo_e0dff0& tag)
{
    auto stream = loader->GetStream();
    unsigned id = stream->ReadU16();
    auto format = ReadImageField(loader);
    auto width = ReadImageField(loader);
    auto height = ReadImageField(loader);
    ImageTagString exportName;
    ImageTagString fileName;
    stream->ReadStringWithLength(&exportName);
    stream->ReadStringWithLength(&fileName);
    stream->Functiond634c0(g_imageTagLog, tag.TagType, id, format,
        GetData_e0dff0(fileName)->data, GetData_e0dff0(exportName)->data, width, height);
    Functione0e950(loader, ResourceId_e0dff0(id), GetData_e0dff0(fileName)->data,
        GetData_e0dff0(exportName)->data, format, width, height, true);
}
