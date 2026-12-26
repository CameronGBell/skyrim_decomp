// Source exposure: mixed (the pinned image listing; standard library template; momusdigital sibling shown, nothing adapted; unmapped/support/TextRecord141aaf0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: explicit instantiation of a standard template over main's record, written from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426a0000_4_o2.cpp:432 was shown as a relative of the target; nothing was adapted from it (CC0-1.0)
// 0x1419870 std::_Move_unchecked1<TextRecord141aaf0*, TextRecord141aaf0*>
// CI hash: 0x1419870 ??$_Move_unchecked1@PEAVTextRecord141aaf0@@PEAV1@@std@@YAPEAVTextRecord141aaf0@@PEAV1@00U_General_ptr_iterator_tag@0@@Z
// TextRecord141aaf0: from TextRecord141aaf0.h, labelled there
// Adapted bodies: none
#include "TextRecord141aaf0_1419870.h"

// The record's move assignment moves member by member, so the loop below needs its definition here.
// noexcept: repeats the declaration in TextRecord141aaf0.h; the exception data of 0x141af80 marks it as a function that cannot throw.
inline TextRecord141aaf0& TextRecord141aaf0::operator=(TextRecord141aaf0&& a_other) noexcept = default;

// guess: the loop that moves a run of these records towards the front.
template TextRecord141aaf0* std::_Move_unchecked1(
    TextRecord141aaf0*, TextRecord141aaf0*, TextRecord141aaf0*, std::_General_ptr_iterator_tag);
