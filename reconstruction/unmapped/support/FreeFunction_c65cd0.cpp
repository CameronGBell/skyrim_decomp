// Source exposure: mixed (pinned image listing, community declarations, sibling code and CrashLogger names through the included headers).
// Code origin: adapted layout and ownership helper from FreeFunction_c65ec0 and ResourceLoader_c681d0 at 6b6d607a (CC0-1.0), original loading logic.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc65cd0 LoadPackfile
// CI hash: 0xc65cd0 ?LoadPackfile@@YAPEAVhkPackfileData@@AEBULoadSource@@PEAVhkReferencedObject@@@Z
#include "FreeFunction_c65cd0.h"

// Load a non-null source and give the caller a reference to the completed packfile.
hkPackfileData* LoadPackfile(const LoadSource& a_source, hkReferencedObject* a_names)
{
    LoadContext context(a_names);
    if (a_source.IsNull()) {
        return nullptr;
    }
    context.Adopt(new hkPackfileData);
    const auto& loaded = context.Build(a_source);
    if (loaded.object) {
        const auto* type = loaded.type;
        if (type) {
            context.AddClassNames(*context.data);
            auto* packfile = context.data;
            SetPackfileContents(*packfile, loaded.object, type->GetName());
            auto* result = context.data;
            result->AddReference();
            context.Adopt(nullptr);
            return result;
        }
    }
    context.Adopt(nullptr);
    return nullptr;
}
