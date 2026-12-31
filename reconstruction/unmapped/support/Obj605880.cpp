// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x605880 Obj605880::Function605880
// Adapted bodies: none
// CI hash: 0x605880 ?Function605880@Obj605880@@QEAAHV?$function@$$A6AXXZ@std@@V?$function@$$A6AXH@Z@3@@Z
#include "Obj605880.h"

// Install both callbacks and clear them if the service returns a nonzero result.
int Obj605880::Function605880(Callback1_605bc0 done, Callback2_605bc0 failed)
{
    if (!service605880->GetCount()) {
        return 3;
    }
    Reset(done, failed);
    count = service605880->GetCount();
    int result = 4;
    if (!service605880->Start(Function606170, FreeFunction_6061a0)) {
        ShowMessageBox();
        result = 0;
    } else {
        Reset(nullptr, nullptr);
    }
    return result;
}
