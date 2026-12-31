// Source exposure: mixed (pinned image and labelled declarations; local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local image and listing, using the declarations and sources named below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAccumulator, NiBackToFrontAccumulator, BSGeometry, itemsList, numItems, maxItems, items, depths, currItem: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryList, Node, RemoveHead, count: GUESS(low)
#pragma once

#include "NiAccumulator_f1eda0.h"

class BSGeometry;

struct GeometryList
{
    struct Node
    {
        Node* next;
        Node* previous;
        BSGeometry* item;
    };

    GeometryList() : count(0)
    {
        head = nullptr;
        tail = nullptr;
    }

    ~GeometryList();
    void RemoveHead();

    Node* head;
    Node* tail;
    unsigned int count;
};

class NiBackToFrontAccumulator : public NiAccumulator
{
public:
    NiBackToFrontAccumulator();
    ~NiBackToFrontAccumulator() override;

    GeometryList itemsList;
    int numItems;
    int maxItems;
    BSGeometry** items;
    float* depths;
    int currItem;
};
