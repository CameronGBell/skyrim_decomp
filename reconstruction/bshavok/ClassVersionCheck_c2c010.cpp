// Source exposure: mixed (the pinned image listing and its run-time type information; through hkPointerMap_acaf10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2c010 ClassVersionCheck::Check
// CI hash: 0xc2c010 ?Check@ClassVersionCheck@@SAHAEBVTagfileContents@@AEAUCheckResult@@AEAVhkVersionPatchManager@@AEBVClassRegistry@@@Z
// Adapted bodies: none.
#include "ClassVersionCheck_c2c010.h"

// Checks that every class in a file has a known version or a patch to one. Returns 1 when all are fine.
std::int32_t ClassVersionCheck::Check(const TagfileContents& a_contents, CheckResult& a_result, hkVersionPatchManager& a_manager, const ClassRegistry& a_registry)
{
    a_manager.RecomputePatchDependencies();
    hkTempArray<const ClassInfo*> classes;
    a_contents.GetClasses(classes);
    for (std::int32_t i = 0; i < classes._size; i++) {
        const char*        name = classes._data[i]->GetName();
        const std::int32_t version = classes._data[i]->GetVersion();
        const hkClass*     known = a_registry.GetClassByName(name);
        if (!known || GetDescribedVersion(known) != version) {
            const std::uint64_t uid = a_manager.GetUid(name, version);
            if (static_cast<std::int32_t>(a_manager.patches.GetWithDefault(reinterpret_cast<const void*>(uid), -1)) == -1) {
                a_result.id = 4;
                a_result.text.Format(g_unknownVersionText, name, static_cast<std::int64_t>(version));
                return 0;
            }
        }
    }
    return 1;
}
