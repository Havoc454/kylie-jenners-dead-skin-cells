/* 0x1455aa440 | high confidence
 * Multiplies a signed 64-bit tick count by the cached 1000 divided by the performance-counter frequency.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Multiplies a signed 64-bit tick count by the cached 1000 divided by the performance-counter
   frequency.
   Identification: high (reviewed) */

float PerformanceTicksToMilliseconds(longlong ticks)

{
  return (float)ticks * fRam000000014abc3ca4;
}

