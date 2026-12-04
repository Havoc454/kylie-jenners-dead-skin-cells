/* 0x1458219b0 | high confidence
 * Loads wave and effects paths, voice counts and budgets, granular decoder limits and latency compensation into audio driver globals.
 */

/* Loads wave and effects paths, voice counts and budgets, granular decoder limits and latency
   compensation into audio driver globals.
   Identification: high (reviewed) */

void ReadAudioDriverSettings(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_28 [16];
  
  ReadPlatformAudioStringSetting(&UNK_1467813a6,0x14a9240b8);
  ReadPlatformAudioStringSetting(&UNK_1467813d1,0x14a9240d8);
  ReadPlatformAudioStringSetting(&UNK_146778636,0x14a9240e0);
  ReadPlatformAudioStringSetting(&UNK_146780b7e,0x14a9240c0);
  ReadPlatformAudioStringSetting(&UNK_146780b33,0x14a9240c8);
  ReadPlatformAudioStringSetting(&UNK_146780b5f,0x14a9240d0);
  FUN_145821ae0(&UNK_14677c60d,0x14a924090);
  FUN_145821ae0(&UNK_14677c62d,0x14a924094);
  FUN_145821ae0(&UNK_146784b17,0x14a924098);
  FUN_145821ae0(&UNK_14677c5e6,0x14a9240a4);
  FUN_145821ae0(&UNK_14677c5bf,0x14a9240b0);
  FUN_145821ae0(&UNK_14677b7e6,0x14a9240a8);
  FUN_145821ae0(&UNK_14677c1e4,0x14a9240b4);
  FUN_145821ae0(&UNK_14677ab3d,0x14a92409c);
  uVar3 = JumpTo_144fc21f0_140115aa0(&UNK_146784aec,0);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    puVar4 = &UNK_14677b5a3;
  }
  else {
    puVar4 = &UNK_146778a40;
  }
  cVar2 = FUN_141aa4bf0(puVar4,uVar3,0x14a9240a0);
  if (cVar2 == '\0') {
    cVar2 = FUN_141aa4bf0(&UNK_146779b78,uVar3,0x14a9240a0);
    if (cVar2 == '\0') {
      cVar2 = FUN_141aa4bf0(&UNK_146778a51,uVar3,0x14a9240a0);
      if (cVar2 == '\0') {
        cVar2 = FUN_141aa4bf0(&UNK_1467806c2,uVar3,0x14a9240a0);
        if (cVar2 == '\0') {
          FUN_1400b8000(auStack_28,&UNK_146779787,9);
          cVar2 = FUN_141aa4bf0(auStack_28,uVar3,0x14a9240a0);
          if (cVar2 == '\0') {
            FUN_145821ba0(uVar3,0x14a9240a0);
          }
        }
      }
    }
  }
  return;
}

