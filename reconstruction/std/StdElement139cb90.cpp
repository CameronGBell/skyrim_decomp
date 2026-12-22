// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x139cb90 std::enable_shared_from_this<>::shared_from_this
// CI hash: 0x139cb90 ?shared_from_this@?$enable_shared_from_this@UStdElement139cb90@@@std@@QEAA?AV?$shared_ptr@UStdElement139cb90@@@2@XZ
#include "StdElement139cb90.h"

// Returns a shared pointer to the object itself.
template std::shared_ptr<StdElement139cb90> std::enable_shared_from_this<StdElement139cb90>::shared_from_this();
