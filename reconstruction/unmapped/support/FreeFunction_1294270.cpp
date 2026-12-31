// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1294270 Function1294270
// Adapted bodies: none
// Function1294270, InlineString_1294270, Record_1294270, Function12940b0, Function1293ef0, Function12716a0: GUESS(low) STANDIN
#include "FreeFunction_1294270.h"

// Copy-constructs a record, cloning its subobject, inline string buffer, and trailing fields.
Record_1294270* Function1294270(Record_1294270* a_dst, const Record_1294270* a_src)
{
	Function12940b0(a_dst, a_src);
	Function1293ef0(&a_dst->sub60, &a_src->sub60);

	InlineString_1294270* dstText = &a_dst->text;
	dstText->size = 0;
	dstText->inlineBuf[0] = 0;
	dstText->end = dstText->begin;

	if (a_src->text.capacityPtr == a_src->text.begin) {
		Function12716a0(dstText, a_src->text.inlineBuf, a_src->text.size);
	} else {
		Function12716a0(dstText, a_src->text.begin, a_src->text.size);
	}

	a_dst->field8C8 = a_src->field8C8;
	a_dst->field8D0 = a_src->field8D0;
	return a_dst;
}
