/* 0x14086a0c0 | high confidence
 * Formats the unsigned index as bink_%u and returns the normalized game-name hash with seed zero.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Formats the unsigned index as bink_%u and returns the normalized game-name hash with seed zero.
   Identification: high (reviewed) */

uint HashNumberedBinkName(uint index)

{
  uint uVar1;
  undefined1 auStack_28 [32];
  
  auStack_28 = ZEXT832(0);
  Call_144e4cc60_145373ee0(auStack_28,&UNK_1467797cf,index);
  uVar1 = HashNormalizedGameName(auStack_28,0);
  return uVar1;
}

