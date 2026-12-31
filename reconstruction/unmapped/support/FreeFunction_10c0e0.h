// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10c0e0, Helper_15a97f2, Function110140, Helper_15a9804, Function110a20, Helper_110680, Function114100, Helper_113b70, Function1194b0, Helper_15e7980, Function119a70, Function120d90, Helper_cf3100, Function120da0, Function120db0, Function1243a0, Helper_124040, Function128640, Helper_1283a0, Function12ae70, Helper_15e45a0, Function12ddb0, Function132690, Helper_15a98ee, Function132720, Helper_15f3690, Function134be0, Helper_134020, Function13b880, Helper_15a6fa8, Function13d990, Function13e460, Function141ac0, Helper_141db0, Function1452b0, Function1cbd50, Helper_1cf4c0, Function1f3d60, Helper_1f3eb0, Function3e1b00, Helper_4a6810, Function4bb680, Helper_4bfb90, Function4bb690, Helper_4bfc60, Function4c86c0, Helper_11f0a70, Function55fe70, Helper_86d900, Function583e70, Helper_10d6a0, Function597d40, Helper_597520, Function5983b0, Helper_597d50, Function598df0, Helper_5985d0, Function5f6f30, Helper_5f6c50, Function60ee40, Helper_ec1d30, Function649010, Helper_64a4f0, Function65de30, Helper_65de40, Function6a1ff0, Helper_1e5860, Function85f7f0, Helper_85f800, Function89b990, Helper_89b9a0, Function89bab0, Helper_89bac0, Helper_8c1080, Helper_8e7090, Helper_9f1dc0, Helper_57f8e0, Helper_a805c0, Helper_a80e40, Helper_a7dc60, Helper_a7dbf0, Helper_a9abb0, Helper_a9acb0, Helper_bd6920, Helper_bd6860, Function8c1070, Function8e7080, Function9e26a0, Functiona6aab0, Functiona80c40, Functiona80c50, Functiona83e40, Functiona86c00, Functiona9aba0, Functiona9aca0, Functionbd3330, Functionbd3340: GUESS(low) STANDIN; clean-room names for forwarding thunks with callee-matched signatures
// MarketplaceEvent, make_EventHandlerEnabler: from skyrim/interface/MarketplaceEvent_15e4130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/MarketplaceEvent_15e4130.h"

void* Helper_15a97f2(void* a_dst, const void* a_src, std::size_t a_count);  // callee at 0x15a97f2
int Helper_15a9804(const void* a_lhs, const void* a_rhs, std::size_t a_count);  // callee at 0x15a9804
void Helper_110680(void* a_allocator);  // callee at 0x110680
void Helper_113b70(void* a_allocator);  // callee at 0x113b70
void Helper_15e7980(void* a_self);  // callee at 0x15e7980
void Helper_cf3100(void* a_self);  // callee at 0xcf3100
void Helper_124040(void* a_allocator);  // callee at 0x124040
void Helper_1283a0(void* a_self);  // callee at 0x1283a0
// Destroy the event enabler passed to the untyped callback.
inline void Helper_15e45a0(void* a_self)
{
    static_cast<MarketplaceEvent::make_EventHandlerEnabler*>(a_self)->~make_EventHandlerEnabler();
}

float Helper_15a98ee(float a_angle);  // callee at 0x15a98ee
void Helper_15f3690(void* a_self);  // callee at 0x15f3690
void Helper_134020(void* a_self);  // callee at 0x134020
void Helper_15a6fa8(void* a_first, void* a_second);  // callee at 0x15a6fa8
void Helper_141db0(void* a_self);  // callee at 0x141db0
void Helper_1cf4c0(void* a_self);  // callee at 0x1cf4c0
void Helper_1f3eb0(void* a_self);  // callee at 0x1f3eb0
void Helper_4a6810(void* a_self);  // callee at 0x4a6810
void Helper_4bfb90(void* a_self, std::uint16_t a_id, void* a_ctx);  // callee at 0x4bfb90
void Helper_4bfc60(void* a_self, std::uint16_t a_id, void* a_ctx);  // callee at 0x4bfc60
void Helper_11f0a70(void* a_self);  // callee at 0x11f0a70
bool Helper_86d900(const void* a_self);  // callee at 0x86d900
void Helper_10d6a0(void* a_self);  // callee at 0x10d6a0
void Helper_597520();  // callee at 0x597520
void Helper_597d50();  // callee at 0x597d50
void Helper_5985d0();  // callee at 0x5985d0
void Helper_5f6c50(void* a_self);  // callee at 0x5f6c50
void Helper_ec1d30(void* a_task);  // callee at 0xec1d30
void Helper_64a4f0(void* a_self);  // callee at 0x64a4f0
void Helper_65de40();  // callee at 0x65de40
void* Helper_1e5860(std::uint32_t a_formId);  // callee at 0x1e5860
void Helper_85f800();  // callee at 0x85f800
void Helper_89b9a0();  // callee at 0x89b9a0
void Helper_89bac0();  // callee at 0x89bac0
void Helper_8c1080();  // callee at 0x8c1080
void Helper_8e7090();  // callee at 0x8e7090
void Helper_9f1dc0();  // callee at 0x9f1dc0
void Helper_57f8e0();  // callee at 0x57f8e0
void Helper_a805c0();  // callee at 0xa805c0
void Helper_a80e40();  // callee at 0xa80e40
void Helper_a7dc60();  // callee at 0xa7dc60
void Helper_a7dbf0();  // callee at 0xa7dbf0
void Helper_a9abb0();  // callee at 0xa9abb0
void Helper_a9acb0();  // callee at 0xa9acb0
void Helper_bd6920();  // callee at 0xbd6920
void Helper_bd6860();  // callee at 0xbd6860

void* Function10c0e0(void* a_dst, const void* a_src, std::size_t a_count);  // compared: 0x10c0e0
int Function110140(const void* a_lhs, const void* a_rhs, std::size_t a_count);  // compared: 0x110140
void Function110a20(void* a_allocator);  // compared: 0x110a20
void Function114100(void* a_allocator);  // compared: 0x114100
void Function1194b0(void* a_self);  // compared: 0x1194b0
void Function119a70(void* a_self);  // compared: 0x119a70
void Function120d90(void* a_self);  // compared: 0x120d90
void Function120da0(void* a_self);  // compared: 0x120da0
void Function120db0(void* a_self);  // compared: 0x120db0
void Function1243a0(void* a_allocator);  // compared: 0x1243a0
void Function128640(void* a_self);  // compared: 0x128640
void Function12ae70(void* a_self);  // compared: 0x12ae70
void Function12ddb0(void* a_self);  // compared: 0x12ddb0
float Function132690(float a_angle);  // compared: 0x132690
void Function132720(void* a_self);  // compared: 0x132720
void Function134be0(void* a_self);  // compared: 0x134be0
void Function13b880(void* a_first, void* a_second);  // compared: 0x13b880
void Function13d990(void* a_first, void* a_second);  // compared: 0x13d990
void Function13e460(void* a_first, void* a_second);  // compared: 0x13e460
void Function141ac0(void* a_self);  // compared: 0x141ac0
void Function1452b0(void* a_self);  // compared: 0x1452b0
void Function1cbd50(void* a_self);  // compared: 0x1cbd50
void Function1f3d60(void* a_self);  // compared: 0x1f3d60
void Function3e1b00(void* a_self);  // compared: 0x3e1b00
void Function4bb680(void* a_self, std::uint16_t a_id, void* a_ctx);  // compared: 0x4bb680
void Function4bb690(void* a_self, std::uint16_t a_id, void* a_ctx);  // compared: 0x4bb690
void Function4c86c0(void* a_self);  // compared: 0x4c86c0
bool Function55fe70(const void* a_self);  // compared: 0x55fe70
void Function583e70(void* a_self);  // compared: 0x583e70
void Function597d40();  // compared: 0x597d40
void Function5983b0();  // compared: 0x5983b0
void Function598df0();  // compared: 0x598df0
void Function5f6f30(void* a_self);  // compared: 0x5f6f30
void Function60ee40(void* a_task);  // compared: 0x60ee40
void Function649010(void* a_self);  // compared: 0x649010
void Function65de30();  // compared: 0x65de30
void* Function6a1ff0(std::uint32_t a_formId);  // compared: 0x6a1ff0
void Function85f7f0();  // compared: 0x85f7f0
void Function89b990();  // compared: 0x89b990
void Function89bab0();  // compared: 0x89bab0
void Function8c1070();  // compared: 0x8c1070
void Function8e7080();  // compared: 0x8e7080
void Function9e26a0();  // compared: 0x9e26a0
void Functiona6aab0();  // compared: 0xa6aab0
void Functiona80c40();  // compared: 0xa80c40
void Functiona80c50();  // compared: 0xa80c50
void Functiona83e40();  // compared: 0xa83e40
void Functiona86c00();  // compared: 0xa86c00
void Functiona9aba0();  // compared: 0xa9aba0
void Functiona9aca0();  // compared: 0xa9aca0
void Functionbd3330();  // compared: 0xbd3330
void Functionbd3340();  // compared: 0xbd3340
