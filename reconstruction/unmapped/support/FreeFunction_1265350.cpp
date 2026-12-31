// Source exposure: mixed (pinned image listing; community declarations through MemoryManager.h).
// Code origin: original; explicit instantiation of the compiler's standard header template with MemoryManager operator new.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1265350 std::vector<std::shared_ptr<SharedItem_1265350>>::_Emplace_reallocate
// CI hash: 0x1265350 ??$_Emplace_reallocate@AEBV?$shared_ptr@USharedItem_1265350@@@std@@@?$vector@V?$shared_ptr@USharedItem_1265350@@@std@@V?$allocator@V?$shared_ptr@USharedItem_1265350@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@USharedItem_1265350@@@1@PEAV21@AEBV21@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none.
#include "FreeFunction_1265350.h"

// Reallocates and emplaces a copied shared_ptr into a std::vector backed by MemoryManager.
template std::shared_ptr<SharedItem_1265350>*
std::vector<std::shared_ptr<SharedItem_1265350>>::_Emplace_reallocate<const std::shared_ptr<SharedItem_1265350>&>(
    std::shared_ptr<SharedItem_1265350>*,
    const std::shared_ptr<SharedItem_1265350>&);
