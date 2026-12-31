// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// PathingRequestRotate, PathBuilderRotatePath: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestRotateBuilderRegistration: GUESS(low)
// 0x178def0 g_PathingRequestRotateBuilderRegistration (teardown)
// CI hash: 0x178def0 ??__Fg_PathingRequestRotateBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_178def0.h"

namespace
{
class PathBuilderRotatePath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder for its request type at start-up; the compared function is the destructor call of this object at exit.
static AutoRegisterPathBuilderFactory<PathingRequestRotate, PathBuilderRotatePath> g_PathingRequestRotateBuilderRegistration;
