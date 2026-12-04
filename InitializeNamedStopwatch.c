/* 0x144dac8b0 | high confidence
 * Copies the supplied name into a 16-byte label buffer and resets the accumulated ticks and running flag. RunAudioFrame uses it for audioFrameTimer.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Copies the supplied name into a 16-byte label buffer and resets the accumulated ticks and running
   flag. RunAudioFrame uses it for audioFrameTimer.
   Identification: high (reviewed) */

NamedStopwatch * InitializeNamedStopwatch(NamedStopwatch *timer,char *label)

{
  char *pcStack_10;
  
  pcStack_10 = label;
  FUN_144dac8f0(timer,&pcStack_10,0x10);
  ResetStopwatch(timer);
  return timer;
}

