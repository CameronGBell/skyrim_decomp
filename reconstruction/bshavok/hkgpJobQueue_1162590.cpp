// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_e_f4.cpp:7
// 0x1162590 hkgpJobQueue::~hkgpJobQueue
// CI hash: 0x1162590 ??1hkgpJobQueue@@QEAA@XZ
// Adapted bodies: hkgpJobQueue::~hkgpJobQueue, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "hkgpJobQueue_1162590.h"

// Sends one end job for each thread in the list, waits for the threads and frees what the queue owns.
hkgpJobQueue::~hkgpJobQueue()
{
    if (m_threads._size > 1) {
        EnterCriticalSection(&m_jobsLock->section);
        for (std::int32_t i = 0; i < m_threads._size; ++i) {
            m_jobs.PushBack(reinterpret_cast<IJob*>(kEndThreadJob));
        }
        LeaveCriticalSection(&m_jobsLock->section);
        m_newJobEvent->release(m_threads._size);
        waitForCompletion();
        for (std::int32_t i = 0; i < m_threads._size; ++i) {
            m_endThreadEvent->acquire();
        }
    }
    for (std::int32_t i = 0; i < m_threads._size; ++i) {
        delete m_threads._data[i];
    }
    delete m_newJobEvent;
    delete m_endJobEvent;
    delete m_endThreadEvent;
    delete m_jobsLock;
}
