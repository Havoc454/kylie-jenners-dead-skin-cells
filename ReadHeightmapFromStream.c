/* 0x1414e81a0 | high confidence
 * Reads a 44-byte header and a variable-sized payload, computes axis scales and sets pointers into the loaded height grid.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Reads a 44-byte header and a variable-sized payload, computes axis scales and sets pointers into
   the loaded height grid.
   Identification: high (reviewed) */

uint ReadHeightmapFromStream(void *heightmap,BufferedGameFile *file)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint byteCount;
  void *destination;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_54 [8];
  uint uStack_4c;
  uint uStack_48;
  ulonglong uStack_44;
  float fStack_3c;
  ulonglong uStack_38;
  float fStack_30;
  uint uStack_2c;
  
  ReadBufferedGameFile(file,auStack_54,0x2c);
  byteCount = uStack_2c;
  destination = (void *)AllocateGameMemory16(uStack_2c);
  ReadBufferedGameFile(file,destination,byteCount);
  auVar3 = vpmovzxwd_avx(ZEXT416(uStack_48));
  *(longlong *)heightmap = auVar3._0_8_;
  auVar3 = vcvtdq2ps_avx(auVar3);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uStack_38;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uStack_44;
  auVar4 = vsubps_avx(auVar7,auVar8);
  auVar7 = vdivps_avx(auVar4,auVar3);
  auVar8 = vmovlhps_avx(auVar7,auVar8);
  auVar7 = vdivps_avx(auVar3,auVar4);
  *(undefined1 (*) [16])((longlong)heightmap + 8) = auVar8;
  *(float *)((longlong)heightmap + 0x18) = fStack_3c;
  *(ulonglong *)((longlong)heightmap + 0x1c) = uStack_38;
  *(float *)((longlong)heightmap + 0x24) = fStack_30;
  uVar2 = vextractps_avx(auVar7,1);
  *(undefined4 *)((longlong)heightmap + 0x44) = uVar2;
  auVar9._4_4_ = _DAT_145fc6ed8;
  auVar9._0_4_ = _DAT_145fc6ed8;
  auVar9._8_4_ = _DAT_145fc6ed8;
  auVar9._12_4_ = _DAT_145fc6ed8;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)((longlong)heightmap + 0x28) = uVar1;
  auVar7 = vshufps_avx(auVar4,auVar4,0x24);
  *(float *)((longlong)heightmap + 0x30) = fStack_30 - fStack_3c;
  auVar7 = vinsertps_avx(auVar7,ZEXT416((uint)(fStack_30 - fStack_3c)),0x20);
  auVar3 = vinsertps_avx(auVar9,auVar3,0x30);
  auVar3 = vdivps_avx(auVar3,auVar7);
  *(undefined1 (*) [16])((longlong)heightmap + 0x34) = auVar3;
  if ((uStack_4c & 1) != 0) {
    *(void **)((longlong)heightmap + 0x48) = destination;
    uVar5 = (ulonglong)((uStack_48 >> 0x10) << 3);
    lVar6 = (longlong)destination + uVar5;
    *(longlong *)((longlong)heightmap + 0x50) = lVar6;
    *(ulonglong *)((longlong)heightmap + 0x58) = (uStack_2c - uVar5 >> 1) + lVar6;
  }
  return uStack_4c & 0xffffff01;
}

