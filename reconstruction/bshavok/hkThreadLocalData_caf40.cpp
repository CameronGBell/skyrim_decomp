// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; the sibling sources that hkThreadLocalData.h names).
// Code origin: written from the pinned image listing after the unit of 0xcaf00, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcaf40 hkMemoryRouter__s_memoryRouter (initializer)
// CI hash: 0xcaf40 ??__EhkMemoryRouter__s_memoryRouter@@YAXXZ
// Adapted bodies: none.
#include "hkThreadLocalData_caf40.h"

// The constructor reserves the slot when the program starts, and the destructor gives it back at exit.
hkThreadLocalData<hkMemoryRouter*> hkMemoryRouter__s_memoryRouter;
