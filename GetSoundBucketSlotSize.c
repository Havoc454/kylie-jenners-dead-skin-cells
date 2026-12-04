/* 0x145c57f90 | high confidence
 * Returns the larger of 400 bytes and the largest audio sound object size. The sound-bucket initializer uses the result as its slot size.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Returns the larger of 400 bytes and the largest audio sound object size. The sound-bucket
   initializer uses the result as its slot size.
   Identification: high (reviewed) */

uint GetSoundBucketSlotSize(void)

{
  uint uVar1;
  
  uVar1 = GetLargestAudioSoundObjectSize();
  if (uVar1 < 0x191) {
    uVar1 = 400;
  }
  return uVar1;
}

