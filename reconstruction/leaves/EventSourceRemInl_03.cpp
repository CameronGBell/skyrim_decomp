// Source exposure: mixed (the pinned image listing; community headers; sibling symbol data, 2013 map names and Fallout 4 PDB names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing, on the event source of the merged leaves/BSTEventSource.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x9fad30 BSTEventSource<TESSleepStopEvent>::RemoveEventSink
// CI hash: 0x9fad30 ?RemoveEventSink@?$BSTEventSource@UTESSleepStopEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSleepStopEvent@@@@@Z
// 0x9faeb0 BSTEventSource<TESSwitchRaceCompleteEvent>::RemoveEventSink
// CI hash: 0x9faeb0 ?RemoveEventSink@?$BSTEventSource@UTESSwitchRaceCompleteEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSwitchRaceCompleteEvent@@@@@Z
// 0x9fb030 BSTEventSource<TESTopicInfoEvent>::RemoveEventSink
// CI hash: 0x9fb030 ?RemoveEventSink@?$BSTEventSource@UTESTopicInfoEvent@@@@QEAAXPEAV?$BSTEventSink@UTESTopicInfoEvent@@@@@Z
// 0x9fb1b0 BSTEventSource<TESTrapHitEvent>::RemoveEventSink
// CI hash: 0x9fb1b0 ?RemoveEventSink@?$BSTEventSource@UTESTrapHitEvent@@@@QEAAXPEAV?$BSTEventSink@UTESTrapHitEvent@@@@@Z
// 0x9fb330 BSTEventSource<TESTriggerEnterEvent>::RemoveEventSink
// CI hash: 0x9fb330 ?RemoveEventSink@?$BSTEventSource@UTESTriggerEnterEvent@@@@QEAAXPEAV?$BSTEventSink@UTESTriggerEnterEvent@@@@@Z
// 0x9fb4b0 BSTEventSource<TESTriggerEvent>::RemoveEventSink
// CI hash: 0x9fb4b0 ?RemoveEventSink@?$BSTEventSource@UTESTriggerEvent@@@@QEAAXPEAV?$BSTEventSink@UTESTriggerEvent@@@@@Z
// 0x9fb630 BSTEventSource<TESTriggerLeaveEvent>::RemoveEventSink
// CI hash: 0x9fb630 ?RemoveEventSink@?$BSTEventSource@UTESTriggerLeaveEvent@@@@QEAAXPEAV?$BSTEventSink@UTESTriggerLeaveEvent@@@@@Z
// 0x9fb7b0 BSTEventSource<TESUniqueIDChangeEvent>::RemoveEventSink
// CI hash: 0x9fb7b0 ?RemoveEventSink@?$BSTEventSource@UTESUniqueIDChangeEvent@@@@QEAAXPEAV?$BSTEventSink@UTESUniqueIDChangeEvent@@@@@Z
// 0x14cda10 BSTEventSource<BSScript::LogEvent>::RemoveEventSink
// CI hash: 0x14cda10 ?RemoveEventSink@?$BSTEventSource@ULogEvent@BSScript@@@@QEAAXPEAV?$BSTEventSink@ULogEvent@BSScript@@@@@Z
// 0x14cdb90 BSTEventSource<BSScript::StatsEvent>::RemoveEventSink
// CI hash: 0x14cdb90 ?RemoveEventSink@?$BSTEventSource@UStatsEvent@BSScript@@@@QEAAXPEAV?$BSTEventSink@UStatsEvent@BSScript@@@@@Z
#include "EventSourceRemInl_03.h"

template void BSTEventSource<TESSleepStopEvent>::RemoveEventSink(BSTEventSink<TESSleepStopEvent>* a_sink);  // source at 0DC0
template void BSTEventSource<TESSwitchRaceCompleteEvent>::RemoveEventSink(BSTEventSink<TESSwitchRaceCompleteEvent>* a_sink);  // source at 11E0
template void BSTEventSource<TESTopicInfoEvent>::RemoveEventSink(BSTEventSink<TESTopicInfoEvent>* a_sink);  // source at 0EC8
template void BSTEventSource<TESTrapHitEvent>::RemoveEventSink(BSTEventSink<TESTrapHitEvent>* a_sink);  // source at 0F78
template void BSTEventSource<TESTriggerEnterEvent>::RemoveEventSink(BSTEventSink<TESTriggerEnterEvent>* a_sink);  // source at 1028
template void BSTEventSource<TESTriggerEvent>::RemoveEventSink(BSTEventSink<TESTriggerEvent>* a_sink);  // source at 0FD0
template void BSTEventSource<TESTriggerLeaveEvent>::RemoveEventSink(BSTEventSink<TESTriggerLeaveEvent>* a_sink);  // source at 1080
template void BSTEventSource<TESUniqueIDChangeEvent>::RemoveEventSink(BSTEventSink<TESUniqueIDChangeEvent>* a_sink);  // source at 10D8
template void BSTEventSource<BSScript::LogEvent>::RemoveEventSink(BSTEventSink<BSScript::LogEvent>* a_sink);
template void BSTEventSource<BSScript::StatsEvent>::RemoveEventSink(BSTEventSink<BSScript::StatsEvent>* a_sink);
