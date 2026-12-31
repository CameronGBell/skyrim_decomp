// Source exposure: mixed (the pinned image listing; merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x1682c0 ExtraDataList::Function1682c0
// Adapted bodies: none.
#include "ExtraDataList_1682c0.h"

// Each new parent gets an entry with no delay, put in front of the list.
void ExtraDataList::Function1682c0(TESObjectREFR* a_parent)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    if (a_parent) {
        ExtraActivateRef* extra = static_cast<ExtraActivateRef*>(GetByType(ExtraDataType::kActivateRef));
        if (extra) {
            if (!extra->Function182fb0(a_parent)) {
                REF_ACTIVATE_DATA* const data = new REF_ACTIVATE_DATA();
                data->activateRef = a_parent->CreateRefHandle();
                extra->parents.AddHead(data);
            }
        } else {
            extra = new ExtraActivateRef();
            Add(extra);
            REF_ACTIVATE_DATA* const data = new REF_ACTIVATE_DATA();
            data->activateRef = a_parent->CreateRefHandle();
            extra->parents.AddHead(data);
        }
    }
}
