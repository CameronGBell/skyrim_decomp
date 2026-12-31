// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there; locations in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc3c5c0 hkLoader::Load
// CI hash: 0xc3c5c0 ?Load@hkLoader@@QEAAPEAXPEAVhkStreamReader@@AEBVhkClass@@PEBVhkTypeInfoRegistry@@@Z
// Adapted bodies: none
#include "hkLoader_c3c5c0.h"

// Keeps the file as long as the loader exists, but only when it holds an object of this class.
void* hkLoader::Load(hkStreamReader* a_reader, const hkClass& a_expectedClass, const hkTypeInfoRegistry* a_registry)
{
    ErrorDetails details;
    hkResource*  resource = LoadResource(a_reader, &details, g_builtinTypeRegistry->GetClassNameRegistry(), LoadFlags());
    if (!resource) {
        return nullptr;
    }
    void* contents = resource->GetContents(GetClassName(a_expectedClass), a_registry);
    if (contents) {
        PushBack(resources, resource);
    }
    return contents;
}
