// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing; names from the community header
// Adapted bodies: none
// 0x25de90 BGSConstructibleObject::ClearData
#include "BGSConstructibleObject.h"

// ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void BGSConstructibleObject::ClearData()
{
    requiredItems.ClearDataComponent();
    list38.ResetList();
}
