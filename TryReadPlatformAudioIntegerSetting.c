/* 0x14580f960 | high confidence
 * Looks up a named type-1 integer setting. Tries :xbss or :xbsx, then :scarlett, :xbox, :gdk, :gen9 and finally the unsuffixed name hash. Writes the value on success.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Looks up a named type-1 integer setting. Tries :xbss or :xbsx, then :scarlett, :xbox, :gdk, :gen9
   and finally the unsuffixed name hash. Writes the value on success.
   Identification: high (reviewed) */

bool TryReadPlatformAudioIntegerSetting(char *name,uint *value)

{
  bool bVar1;
  bool bVar2;
  uint baseHash;
  char *suffix;
  char acStack_38 [24];
  
  baseHash = JumpTo_144fc21f0_140115aa0(name,0);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    suffix = ":xbss";
  }
  else {
    suffix = ":xbsx";
  }
  bVar1 = TryReadSuffixedAudioIntegerSetting(suffix,baseHash,value);
  bVar2 = true;
  if (!bVar1) {
    bVar1 = TryReadSuffixedAudioIntegerSetting(":scarlett",baseHash,value);
    if (!bVar1) {
      bVar1 = TryReadSuffixedAudioIntegerSetting(":xbox",baseHash,value);
      bVar2 = true;
      if (!bVar1) {
        bVar1 = TryReadSuffixedAudioIntegerSetting(":gdk",baseHash,value);
        if (!bVar1) {
          FUN_1400b8000(acStack_38,&UNK_146779787,9);
          bVar1 = TryReadSuffixedAudioIntegerSetting(acStack_38,baseHash,value);
          if (!bVar1) {
            bVar2 = TryReadAudioIntegerSettingByHash(baseHash,value);
          }
        }
      }
    }
  }
  return bVar2;
}

