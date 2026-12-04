/* 0x144daa2e0 | high confidence
 * Queries the counter frequency on first use and caches conversions to seconds, milliseconds, microseconds and nanoseconds.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Queries the counter frequency on first use and caches conversions to seconds, milliseconds,
   microseconds and nanoseconds.
   Identification: high (reviewed) */

void InitializePerformanceCounterScales(void)

{
  longlong lStack_10;
  
  if (ABS(fRam0000000149e4f5c0) == 0.0) {
    QueryPerformanceFrequency(&lStack_10);
    fRam0000000149e4f5c0 = _DAT_145fc6ed8 / (float)lStack_10;
    fRam000000014abc3ca4 = fRam0000000149e4f5c0 * _UNK_146159c28;
    fRam0000000149e4f5c4 = fRam0000000149e4f5c0 * _UNK_146159e14;
    dRam00000001471b6368 = _UNK_146159e18 / (double)lStack_10;
  }
  return;
}

