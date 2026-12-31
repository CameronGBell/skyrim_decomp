// Source exposure: mixed (the pinned image listing and its run-time type information; through the included header, the sources named there).
// Code origin: original declarations written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerLayoutHandler, hkTrackerArrayLayoutHandler, hkTrackerRefPtrLayoutHandler, hkTrackerStringPtrLayoutHandler, hkTrackerCachedHashMapLayoutHandler, hkTrackerStringMapLayoutHandler: EXE_RTTI STANDIN; declared again because hkTrackerTypeLayout.h and the other handler headers build on other declarations of hkReferencedObject
// CreateLayout, AppendBlocks, Slot01, Slot02, hkTrackerTypeLayout, hkTrackerTypeTreeNode, hkTrackerBlock, hkTrackerArray, a_type, a_calculator, a_layout, a_tracker, a_object, a_blocks: GUESS(low); as in the merged hkTrackerTypeLayout.h
// g_arrayName19bf370, g_name19bf378, g_refPtrName19c06b0, g_stringPtrName19bf3f8, g_cachedHashMapName19c06c0, g_stringMapName19c06d0: GUESS(low)
// g_storageStringMapName: GUESS(low); as in the merged hkTrackerStringMapLayoutHandler_ac68f0.h
#pragma once

#include "bshavok/hkTrackerLayoutCalculator_ac2b20.h"

// The names of the types in the game's text; they are referred to and not repeated here.
extern const char g_arrayName19bf370[];          // data at 0x19bf370
extern const char g_name19bf378[];   // data at 0x19bf378
extern const char g_refPtrName19c06b0[];         // data at 0x19c06b0
extern const char g_stringPtrName19bf3f8[];      // data at 0x19bf3f8
extern const char g_cachedHashMapName19c06c0[];  // data at 0x19c06c0
extern const char g_stringMapName19c06d0[];      // data at 0x19c06d0
extern const char g_storageStringMapName[];      // data at 0x19c06e0

class hkTrackerTypeLayout;
class hkTrackerTypeTreeNode;
struct hkTrackerBlock;
template <class T>
struct hkTrackerArray;

// Makes the layout of a type it is responsible for. The slots of the shared base that its view does not declare stand here.
class hkTrackerLayoutHandler : public hkReferencedObject
{
public:
    virtual void                 Slot01();  // 01
    virtual void                 Slot02();  // 02
    virtual hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator);  // 03
    virtual void                 AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks);  // 04
};

class hkTrackerArrayLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03
    void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks) override;  // 04
};

class hkTrackerRefPtrLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03
};

class hkTrackerStringPtrLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03
    void AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks) override;  // 04
};

class hkTrackerCachedHashMapLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03
};

class hkTrackerStringMapLayoutHandler : public hkTrackerLayoutHandler
{
public:
    hkTrackerTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* a_type, hkTrackerLayoutCalculator& a_calculator) override;  // 03
};
