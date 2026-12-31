// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the standard library find_if template.
// SPDX-License-Identifier: CC0-1.0
// 0x12f8a90 std::find_if<EntryMap12f8a90::iterator, Pred12f8a90>
// CI hash: 0x12f8a90 ??$find_if@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@UEntry12f8a90@@@std@@@std@@@std@@@std@@@std@@UPred12f8a90@@@std@@YA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@UEntry12f8a90@@@std@@@std@@@std@@@std@@@0@V10@0UPred12f8a90@@@Z
// Adapted bodies: none.
#include "FreeFunction_12f8a90.h"

#include <algorithm>

// Finds the first map entry in [_First, _Last) matching _Pred.
template EntryMap12f8a90::iterator std::find_if<EntryMap12f8a90::iterator, Pred12f8a90>(
    EntryMap12f8a90::iterator _First,
    EntryMap12f8a90::iterator _Last,
    Pred12f8a90               _Pred);
