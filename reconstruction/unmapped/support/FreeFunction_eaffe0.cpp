// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeaffe0 Functioneaffe0
// Adapted bodies: none
// Functioneaffe0, Runner_eaffe0, Job_eaffe0, runner_18, state_24, result_28, vfn_00, vfn_01: GUESS(low) STANDIN
#include "FreeFunction_eaffe0.h"

std::uint32_t Functioneaffe0(Job_eaffe0* a_job)
{
    a_job->result_28 = a_job->runner_18->vfn_01(a_job);
    a_job->state_24 = 2u;
    return a_job->result_28;
}
