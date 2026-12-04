/* 0x1425a4eb0 | high confidence
 * Reads the bucket count and per-bucket limits, creates two arrays of bucket records and passes the sound slot size and capacities into setup. The default bucket count is 24.
 */

/* Reads the bucket count and per-bucket limits, creates two arrays of bucket records and passes the
   sound slot size and capacities into setup. The default bucket count is 24.
   Identification: high (reviewed) */

void InitializeAudioSoundBuckets(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  longlong lVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_64;
  uint auStack_60 [3];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  bVar1 = TryReadPlatformAudioIntegerSetting("engineSettings_NumBuckets",auStack_60);
  uVar9 = 0x18;
  if (bVar1) {
    uVar9 = auStack_60[0];
  }
  uVar5 = GetSoundBucketSlotSize();
  bVar1 = TryReadPlatformAudioIntegerSetting("engineSettings_NumSoundsPerBucket",auStack_60);
  uVar12 = auStack_60[0];
  bVar2 = TryReadPlatformAudioIntegerSetting("engineSettings_NumSoundsPerBucketReserved",auStack_60)
  ;
  uVar13 = auStack_60[0];
  bVar3 = TryReadPlatformAudioIntegerSetting
                    ("engineSettings_NumRequestedSettingsPerBucket",auStack_60);
  uVar11 = auStack_60[0];
  bVar4 = TryReadPlatformAudioIntegerSetting
                    ("engineSettings_NumRequestedSettingsPerBucketReserved",auStack_60);
  if (uRam000000014764e6aa < uVar9) {
    FUN_145cb3250(0x14764e6a0,uVar9,uRam000000014764e6a8);
  }
  if (uRam000000014764e6ba < uVar9) {
    FUN_145cb3250(0x14764e6b0,uVar9,uRam000000014764e6b8);
  }
  if (uVar9 <= uRam00000001468b6cb0) {
    uRam00000001468b6cb0 = uVar9;
  }
  if (uVar9 <= uRam00000001468b6cb4) {
    uRam00000001468b6cb4 = uVar9;
  }
  if (uVar9 != 0) {
    uVar14 = uVar9;
    uVar7 = uRam000000014764e6a8;
    do {
      if (uVar7 == uRam000000014764e6aa) {
        FUN_145cb3250(0x14764e6a0,uVar7 + 0x10);
        uVar7 = uRam000000014764e6a8;
      }
      lVar6 = lRam000000014764e6a0;
      lVar10 = (ulonglong)uVar7 * 0xb8;
      uRam000000014764e6a8 = uVar7 + 1;
      *(code **)(lRam000000014764e6a0 + lVar10) = FUN_145268630;
      *(undefined4 *)(lVar6 + 8 + lVar10) = 0;
      *(undefined2 *)(lVar6 + 0xc + lVar10) = 0x1003;
      *(undefined1 *)(lVar6 + 0xb + lVar10) = 3;
      uVar8 = (uint)uRam000000014764e6b8;
      uVar7 = uVar7 + 1;
      if (uRam000000014764e6b8 == uRam000000014764e6ba) {
        FUN_145cb3250(0x14764e6b0,uVar8 + 0x10);
        uVar8 = (uint)uRam000000014764e6b8;
        uVar7 = uRam000000014764e6a8;
      }
      lVar6 = lRam000000014764e6b0;
      uRam000000014764e6b8 = (short)uVar8 + 1;
      lVar10 = (ulonglong)uVar8 * 0xb8;
      uVar14 = uVar14 - 1;
      *(code **)(lRam000000014764e6b0 + lVar10) = FUN_145207c00;
      *(undefined4 *)(lVar6 + 8 + lVar10) = 0;
      *(undefined2 *)(lVar6 + 0xc + lVar10) = 0x1003;
      *(undefined1 *)(lVar6 + 0xb + lVar10) = 3;
      pcRam000000014764e6c0 = FUN_140b2e110;
      uRam000000014764e6cc = 0x1003;
      uRam000000014764e6c8 = 0x3000000;
    } while (uVar14 != 0);
  }
  uVar14 = auStack_60[0];
  if (!bVar4) {
    uVar14 = 0x40;
  }
  if (!bVar3) {
    uVar11 = 0x40;
  }
  if (!bVar2) {
    uVar13 = 0x80;
  }
  if (!bVar1) {
    uVar12 = 0x80;
  }
  FUN_145eb6510();
  FUN_145f0bf60();
  auStack_60[1] = 0x640;
  auStack_60[0] = uVar5;
  auStack_60[2] = uVar9;
  bVar1 = TryReadPlatformAudioIntegerSetting("engineSettings_NumReservedBuckets",&uStack_64);
  uStack_54 = 1;
  if (bVar1) {
    uStack_54 = uStack_64;
  }
  uStack_50 = uVar12;
  uStack_4c = uVar11;
  uStack_48 = uVar13;
  uStack_44 = uVar14;
  FUN_145a67060();
  FUN_145e14f50();
  FUN_145f0c380();
  if (lRam000000014764e778 != 0) {
    FreeGameMemory();
  }
  lRam000000014764e778 = 0;
  uRam000000014764e780 = 0;
  uRam000000014764e788 = 0;
  lVar6 = AllocateGameMemoryAligned(4,0xc);
  uVar9 = (uint)uRam000000014764e780;
  uRam000000014764e788 = 1;
  lRam000000014764e778 = lVar6;
  *(undefined4 *)(lVar6 + (ulonglong)uVar9 * 4) = 0;
  uRam000000014764e780 = uRam000000014764e780 + 2;
  *(undefined4 *)(lVar6 + (ulonglong)(uVar9 + 1 & 0xffff) * 4) = 6;
  return;
}

