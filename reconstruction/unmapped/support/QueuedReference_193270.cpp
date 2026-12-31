// Source exposure: mixed (class names from the image RTTI; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x193270 QueuedReference::UseDistant3D
// CI hash: 0x193270 ?UseDistant3D@QueuedReference@@UEAAXXZ
// Adapted bodies: none.

#include "QueuedReference_193270.h"

// Gives the reference a copy of the model that stands for its base object from afar, if there is such a file.
void QueuedReference::UseDistant3D()
{
    const ObjectRefHandlePtr reference(GetRefHandle());
    if (reference) {
        NiPointer<NiAVObject> model;
        char                  path[260];
        BuildObjectPath1eb490(path, reference->data.objectReference);
        if (LoadModelFile(path, model) && model) {
            NiObject* const clone = model->Clone();
            if (clone->AsFadeNode()) {
                static_cast<BSFadeNode*>(clone)->Function14e6a10(kDistantNodeKind);
            }
            SetModel(clone);
        }
    }
}
