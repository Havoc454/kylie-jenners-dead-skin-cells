/* 0x144fc21d0 | high confidence
 * Finalizes the seeded Jenkins one-at-a-time hash produced by the byte-processing helper.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Finalizes the seeded Jenkins one-at-a-time hash produced by the byte-processing helper.
   Identification: high (reviewed) */

uint HashNormalizedGameName(char *name,uint seed)

{
  uint uVar1;
  
  uVar1 = AccumulateNormalizedGameNameHash(name,seed);
  return (uVar1 * 9 >> 0xb ^ uVar1 * 9) * 0x8001;
}

