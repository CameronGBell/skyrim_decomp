// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; the static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosePoint, PathBuilderClosePointPath: EXE_RTTI
// Slot01: GUESS(low)
// g_PathingRequestClosePointBuilderRegistration: GUESS(low)
// 0x178ded0 g_PathingRequestClosePointBuilderRegistration (teardown)
// CI hash: 0x178ded0 ??__Fg_PathingRequestClosePointBuilderRegistration@@YAXXZ
// Adapted bodies: none.
#include "AutoRegisterPathBuilderFactory_178ded0.h"

namespace
{
class PathBuilderClosePointPath : public IPathBuilderFactoryBase
{
public:
    void Slot01() override;
};
}

// Registers the path builder for its request type at start-up; the compared function is the destructor call of this object at exit.
static AutoRegisterPathBuilderFactory<PathingRequestClosePoint, PathBuilderClosePointPath> g_PathingRequestClosePointBuilderRegistration;
