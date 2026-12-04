/* 0x141a430a0 | high confidence
 * Extends the base hash with a suffix, checks for a type-1 entry in registry 5 and copies its four-byte integer payload to the caller on success.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Extends the base hash with a suffix, checks for a type-1 entry in registry 5 and copies its
   four-byte integer payload to the caller on success.
   Identification: high (reviewed) */

bool TryReadSuffixedAudioIntegerSetting(char *suffix,uint baseHash,uint *value)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [16];
  
  auStack_28 = ZEXT816(0);
  uVar3 = HashNormalizedGameName(suffix,baseHash);
  uVar4 = FUN_144ddb100(5);
  cVar1 = FUN_145171e80(uVar4,uVar3,auStack_28);
  if (cVar1 != '\0') {
    uVar4 = auStack_28._0_8_;
    bVar2 = FUN_144dd33e0(auStack_28._0_8_,auStack_28._8_8_,1,5);
    if ((uVar4 != 0 & bVar2) == 1) {
      *value = *(uint *)(uVar4 + 8);
      return true;
    }
  }
  return false;
}

