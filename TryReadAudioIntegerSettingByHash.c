/* 0x14580fa30 | high confidence
 * Looks up a type-1 entry in audio configuration registry 5 using the finalized name hash. Copies its four-byte value to the output on success and returns whether the entry exists.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Looks up a type-1 entry in audio configuration registry 5 using the finalized name hash. Copies
   its four-byte value to the output on success and returns whether the entry exists.
   Identification: high (reviewed) */

bool TryReadAudioIntegerSettingByHash(uint nameHash,uint *value)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_144ddb100(5);
  lVar2 = FUN_144e7e0f0(uVar1,(nameHash * 9 >> 0xb ^ nameHash * 9) * 0x8001,1);
  if (lVar2 != 0) {
    *value = *(uint *)(lVar2 + 8);
  }
  return lVar2 != 0;
}

