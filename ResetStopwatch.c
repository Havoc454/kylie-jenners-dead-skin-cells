/* 0x144dac8e0 | high confidence
 * Clears the 64-bit elapsed-tick accumulator at offset 0x10 and the running flag at 0x20.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Clears the 64-bit elapsed-tick accumulator at offset 0x10 and the running flag at 0x20.
   Identification: high (reviewed) */

void ResetStopwatch(NamedStopwatch *timer)

{
  timer->elapsedTicks = 0;
  timer->running = false;
  return;
}

