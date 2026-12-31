// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1294270 Function1294270
// Adapted bodies: none
// Function1294270, InlineString_1294270, Record_1294270, Function12940b0, Function1293ef0, Function12716a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct InlineString_1294270
{
	char* begin;
	char* end;
	char* capacityPtr;
	std::size_t size;
	char inlineBuf[0x800];
};

struct Record_1294270
{
	std::uint8_t unk00[0x60];
	std::uint8_t sub60[0x48];
	InlineString_1294270 text;
	std::uint64_t field8C8;
	std::uint64_t field8D0;
};

extern "C" void Function12940b0(Record_1294270* a_dst, const Record_1294270* a_src);
extern "C" void Function1293ef0(void* a_dst, const void* a_src);
extern "C" void Function12716a0(InlineString_1294270* a_dst, const char* a_data, std::size_t a_size);

Record_1294270* Function1294270(Record_1294270* a_dst, const Record_1294270* a_src);
