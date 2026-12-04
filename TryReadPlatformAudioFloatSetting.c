/* 0x141a75cd0 | high confidence
 * Resolves console-specific and shared platform suffixes before trying the base key. Callers use the type-2 value for speed of sound, Doppler velocity and modulation grid scales.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Resolves console-specific and shared platform suffixes before trying the base key. Callers use
   the type-2 value for speed of sound, Doppler velocity and modulation grid scales.
   Identification: high (reviewed) */

bool TryReadPlatformAudioFloatSetting(char *name,float *value)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 auStack_38 [24];
  
  uVar4 = JumpTo_144fc21f0_140115aa0(name,0);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    puVar5 = &UNK_14677b5a3;
  }
  else {
    puVar5 = &UNK_146778a40;
  }
  cVar2 = FUN_141a75da0(puVar5,uVar4,value);
  uVar3 = 1;
  if (cVar2 == '\0') {
    cVar2 = FUN_141a75da0(&UNK_146779b78,uVar4,value);
    if (cVar2 == '\0') {
      cVar2 = FUN_141a75da0(&UNK_146778a51,uVar4,value);
      uVar3 = 1;
      if (cVar2 == '\0') {
        cVar2 = FUN_141a75da0(&UNK_1467806c2,uVar4,value);
        if (cVar2 == '\0') {
          FUN_1400b8000(auStack_38,&UNK_146779787,9);
          cVar2 = FUN_141a75da0(auStack_38,uVar4,value);
          if (cVar2 == '\0') {
            uVar3 = FUN_141a75e20(uVar4,value);
          }
        }
      }
    }
  }
  return (bool)uVar3;
}

