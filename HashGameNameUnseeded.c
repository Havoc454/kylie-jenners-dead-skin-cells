/* 0x144fc21c0 | high confidence
 * Returns zero for a null name and otherwise calls HashNormalizedGameName with seed zero.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Returns zero for a null name and otherwise calls HashNormalizedGameName with seed zero.
   Identification: high (reviewed) */

uint HashGameNameUnseeded(char *name)

{
  uint uVar1;
  
  if (name == (char *)0x0) {
    return 0;
  }
  uVar1 = AccumulateNormalizedGameNameHash(name,0);
  return (uVar1 * 9 >> 0xb ^ uVar1 * 9) * 0x8001;
}

