// Source exposure: mixed (pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc681d0 ResourceLoader::Load
// CI hash: 0xc681d0 ?Load@ResourceLoader@@QEAAPEAVObjectResource@@AEBUObjectSource@@PEAVhkReferencedObject@@@Z
#include "ResourceLoader_c681d0.h"

// Wrap the loaded object and release the temporary packfile without destroying the transferred storage.
ObjectResource* ResourceLoader::Load(const ObjectSource& a_source, hkReferencedObject* a_types)
{
    Adopt(new hkPackfileData);
    LoadedObject object = LoadObject(a_source);
    if (!object.address) {
        data->areDestructorsCalled = 0;
        Adopt(nullptr);
        return nullptr;
    }

    Finish(a_types);
    PostFinish();
    auto* resource = new ObjectResource(object);
    resource->SetNames(names);
    resource->SetTypes(a_types);
    auto* packfile = data;
    packfile->areDestructorsCalled = 0;
    packfile->memory._size = 0;
    packfile->chunks._size = 0;
    Adopt(nullptr);
    return resource;
}
