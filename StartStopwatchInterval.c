/* 0x1455aa3e0 | high confidence
 * Sets the running flag and stores QueryPerformanceCounter in the start-tick field at offset 0x18.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Sets the running flag and stores QueryPerformanceCounter in the start-tick field at offset 0x18.
   Identification: high (reviewed) */

void StartStopwatchInterval(NamedStopwatch *timer)

{
  longlong lStack_10;
  
  timer->running = true;
  QueryPerformanceCounter(&lStack_10);
  timer->startTick = lStack_10;
  return;
}

