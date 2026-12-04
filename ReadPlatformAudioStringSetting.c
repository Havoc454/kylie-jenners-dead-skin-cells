/* 0x141a42f00 | high confidence
 * Looks up the console-specific, shared-platform and unsuffixed forms of a string setting. Driver and engine setup use the resulting pointers for paths.
 */

/* Looks up the console-specific, shared-platform and unsuffixed forms of a string setting. Driver
   and engine setup use the resulting pointers for paths.
   Identification: high (reviewed) */

void ReadPlatformAudioStringSetting(undefined8 param_1,char **param_2)

{
  bool bVar1;
  char cVar2;
  uint nameHash;
  undefined *puVar3;
  undefined1 auStack_28 [16];
  
  nameHash = JumpTo_144fc21f0_140115aa0(param_1,0);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    puVar3 = &UNK_14677b5a3;
  }
  else {
    puVar3 = &UNK_146778a40;
  }
  cVar2 = FUN_141a42fc0(puVar3,nameHash,param_2);
  if (cVar2 == '\0') {
    cVar2 = FUN_141a42fc0(&UNK_146779b78,nameHash,param_2);
    if (cVar2 == '\0') {
      cVar2 = FUN_141a42fc0(&UNK_146778a51,nameHash,param_2);
      if (cVar2 == '\0') {
        cVar2 = FUN_141a42fc0(&UNK_1467806c2,nameHash,param_2);
        if (cVar2 == '\0') {
          FUN_1400b8000(auStack_28,&UNK_146779787,9);
          cVar2 = FUN_141a42fc0(auStack_28,nameHash,param_2);
          if (cVar2 == '\0') {
            TryReadAudioStringSettingByHash(nameHash,param_2);
          }
        }
      }
    }
  }
  return;
}

