// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentArray_64ac70, Manager_64ac70: from FreeFunction_64ac70.h, labelled there
// ContentManager649c40, Function649c40, a_result, a_items: GUESS(low)
#pragma once

#include "FreeFunction_64ac70.h"

// The manager of user content, with the member that takes the answer to a request.
class ContentManager649c40 : public Manager_64ac70
{
public:
    void Function649c40(std::uint32_t a_result, BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>* a_items);  // compared: 0x649c40
};
