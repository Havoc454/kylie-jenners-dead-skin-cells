/* 0x1455aa410 | high confidence
 * Adds the difference between the current performance counter and the stored start tick to the accumulated ticks. Clears the running flag.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Adds the difference between the current performance counter and the stored start tick to the
   accumulated ticks. Clears the running flag.
   Identification: high (reviewed) */

void AccumulateStopwatchInterval(NamedStopwatch *timer)

{
  longlong lStack_10;
  
  QueryPerformanceCounter(&lStack_10);
  timer->elapsedTicks = timer->elapsedTicks + (lStack_10 - timer->startTick);
  timer->running = false;
  return;
}

