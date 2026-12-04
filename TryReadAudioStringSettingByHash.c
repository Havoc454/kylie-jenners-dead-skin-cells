/* 0x141a43040 | high confidence
 * Looks up a type-3 registry entry for the unsuffixed name hash and writes a pointer to its inline string payload at offset 8 on success.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Looks up a type-3 registry entry for the unsuffixed name hash and writes a pointer to its inline
   string payload at offset 8 on success.
   Identification: high (reviewed) */

bool TryReadAudioStringSettingByHash(uint nameHash,char **value)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_144ddb100(5);
  lVar2 = FUN_144e7e0f0(uVar1,(nameHash * 9 >> 0xb ^ nameHash * 9) * 0x8001,3);
  if (lVar2 != 0) {
    *value = (char *)(lVar2 + 8);
  }
  return lVar2 != 0;
}

