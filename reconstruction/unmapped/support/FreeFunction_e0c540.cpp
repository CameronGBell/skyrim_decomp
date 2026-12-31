// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0c540 Functione0c540
#include "FreeFunction_e0c540.h"

// Reads exported symbol entries from the stream, resolves each resource handle, and registers or logs missing exports.
void Functione0c540(Loader_e0c540* a_loader, const TagInfo_e0c540& a_tagInfo)
{
    (void)a_tagInfo;
    const std::uint32_t count = a_loader->ReadU16();
    a_loader->log20.LogPrintf(g_fmtCount_e0c540, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Stream_e0c540* const stream = (a_loader->activeStream3E8 != nullptr) ? a_loader->activeStream3E8 : &a_loader->inlineStream48;
        const std::uint16_t  id = stream->ReadU16();

        String_e0c540 name(a_loader->dataDef38->heap38);
        a_loader->GetStream()->ReadString(&name);
        a_loader->log20.LogPrintf(g_fmtEntry_e0c540, id, name.ToCStr());

        ResourceHandle_e0c540 handle;
        if (a_loader->dataDef38->GetResourceHandle(&handle, ResourceId_e0c540(id))) {
            a_loader->dataDef38->ExportResource(name, ResourceId_e0c540(id), handle);
        } else {
            a_loader->log20.LogWarn(g_fmtWarn_e0c540, name.ToCStr());
        }
    }
}
