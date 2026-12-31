// Source exposure: mixed (the pinned image listing; HookedText_1268750.h, labelled there).
// Code origin: original; explicit instantiation of the standard vector's copy step over the text class of HookedText_1268750.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1268750 std::vector<HookedText<40>, HookAllocator1268750<HookedText<40>>>::_Ucopy<const HookedText<40>*>
// CI hash: 0x1268750 ??$_Ucopy@PEBV?$HookedText@$0CI@@@@?$vector@V?$HookedText@$0CI@@@V?$HookAllocator1268750@V?$HookedText@$0CI@@@@@@std@@AEAAPEAV?$HookedText@$0CI@@@PEBV2@0PEAV2@@Z
// 0x1268810 std::vector<HookedText<64>, HookAllocator1268750<HookedText<64>>>::_Ucopy<const HookedText<64>*>
// CI hash: 0x1268810 ??$_Ucopy@PEBV?$HookedText@$0EA@@@@?$vector@V?$HookedText@$0EA@@@V?$HookAllocator1268750@V?$HookedText@$0EA@@@@@@std@@AEAAPEAV?$HookedText@$0EA@@@PEBV2@0PEAV2@@Z
// 0x1268950 std::vector<HookedText<128>, HookAllocator1268750<HookedText<128>>>::_Ucopy<const HookedText<128>*>
// CI hash: 0x1268950 ??$_Ucopy@PEBV?$HookedText@$0IA@@@@?$vector@V?$HookedText@$0IA@@@V?$HookAllocator1268750@V?$HookedText@$0IA@@@@@@std@@AEAAPEAV?$HookedText@$0IA@@@PEBV2@0PEAV2@@Z
// Adapted bodies: none
#include "HookedTextVector_1268750.h"

// 0x1268750: copies the texts from the first up to the last into the empty block that starts at the third argument and returns its end.
template HookedText<0x28>* HookedTextVector<0x28>::_Ucopy<const HookedText<0x28>*>(const HookedText<0x28>*, const HookedText<0x28>*, HookedText<0x28>*);

// 0x1268810: copies the texts from the first up to the last into the empty block that starts at the third argument and returns its end.
template HookedText<0x40>* HookedTextVector<0x40>::_Ucopy<const HookedText<0x40>*>(const HookedText<0x40>*, const HookedText<0x40>*, HookedText<0x40>*);

// 0x1268950: copies the texts from the first up to the last into the empty block that starts at the third argument and returns its end.
template HookedText<0x80>* HookedTextVector<0x80>::_Ucopy<const HookedText<0x80>*>(const HookedText<0x80>*, const HookedText<0x80>*, HookedText<0x80>*);
