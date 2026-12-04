/* 0x144daa2b0 | high confidence
 * Initializes the time conversion scales, reads QueryPerformanceCounter into the caller's output and returns the output pointer.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Initializes the time conversion scales, reads QueryPerformanceCounter into the caller's output
   and returns the output pointer.
   Identification: high (reviewed) */

longlong * CapturePerformanceCounter(longlong *ticks)

{
  longlong lStack_10;
  
  InitializePerformanceCounterScales();
  QueryPerformanceCounter(&lStack_10);
  *ticks = lStack_10;
  return ticks;
}

