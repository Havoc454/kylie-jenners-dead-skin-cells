/* 0x1427cc700 | high confidence
 * Looks up ped_skin_processing and populates shared binding indices, constants and associated resources.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Looks up ped_skin_processing and populates shared binding indices, constants and associated
   resources.
   Identification: high (reviewed) */

void InitializePedSkinProcessingResources(void)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auVar11 [16];
  undefined1 auVar12 [64];
  undefined8 uVar13;
  undefined8 uVar14;
  uint in_stack_ffffffffffffff40;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined8 uStack_84;
  undefined1 auStack_76 [54];
  
  FUN_145ccc180();
  FUN_1456ecbe0();
  FUN_1456a50e0();
  FUN_1427cc380();
  lVar7 = GetOrLoadShaderByName(&UNK_146780f21,0);
  uVar2 = *(undefined2 *)(lVar7 + 0xcf8);
  lRam000000014a9d60a8 = lVar7;
  uRam000000014a9d60b0 = FUN_144f28cd0(*(undefined8 *)(lVar7 + 0xc80),uVar2,0x6fb29426);
  uRam000000014a9d60b1 = FUN_144f28cd0(*(undefined8 *)(lVar7 + 0xc80),uVar2,0x9ed1a68d);
  uRam000000014a9d60b4 = FindRenderingBindingIdByHash(0x124c2194,3);
  uRam000000014a9d60b2 = FindRenderingBindingIdByHash(0x881f3068,3);
  uRam000000014a9d60b6 = FindRenderingBindingIdByHash(0x1dd43b38,0);
  uRam000000014a9d60b8 = FindRenderingBindingIdByHash(0xbf3c41c,0);
  uRam000000014a9d60ba = FindRenderingBindingIdByHash(0x76f8d61d,0);
  uRam000000014a9d60bc = FindRenderingBindingIdByHash(0x64cdcf0b,0);
  uRam000000014a9d60be = FindRenderingBindingIdByHash(0x714dfdc6,0);
  uRam000000014a9d60c0 = FindRenderingBindingIdByHash(0x240d4738,1);
  uRam000000014a9d60d0 = FUN_1450cd090(0xbc20ec5c);
  uRam000000014a9d60d8 = FUN_1450cd090(0x7888071b);
  uRam000000014a9d60e0 = FUN_1450cd090(0xe1c13df1);
  uRam00000001478abd3c = 0x3f800000;
  uRam00000001478abce0 = vmovlps_avx(ZEXT416(_DAT_145fc6ed8));
  uRam00000001478abd2c = _DAT_146159bc0;
  auVar11._4_4_ = _UNK_145fc7020;
  auVar11._0_4_ = _UNK_145fc7020;
  auVar11._8_4_ = _UNK_145fc7020;
  auVar11._12_4_ = _UNK_145fc7020;
  uRam00000001478abd34 = 0;
  uRam00000001478abcc0 = _UNK_146162220;
  uRam00000001478abcc8 = _UNK_146162228;
  uRam00000001478abcd0 = _UNK_146162230;
  uRam00000001478abcd8 = _UNK_146162238;
  uRam00000001478abd10 = _UNK_14615a918;
  uRam00000001478abd18 = _UNK_14615a918;
  uRam00000001478abcf0 = _UNK_146162240;
  uRam00000001478abcf8 = _UNK_146162248;
  uRam00000001478abd00 = _UNK_146162250;
  uRam00000001478abd08 = _UNK_146162258;
  uRam000000014a9e7bf8 = vmovlps_avx(auVar11);
  uRam000000014a9d6158 = 0;
  bVar6 = IsXboxSeriesSMode();
  cRam000000014a9e7c00 = !bVar6;
  if (uRam000000014a9d6170 < 5) {
    lVar7 = AllocateGameMemoryAligned(8,0x28);
    if ((ulonglong)uRam000000014a9d6174 != 0) {
      Import_memcpy_145f40560(lVar7,lRam000000014a9d6178,(ulonglong)uRam000000014a9d6174 << 3);
    }
    if (lRam000000014a9d6178 != 0) {
      FreeGameMemory();
    }
    uRam000000014a9d6170 = 5;
    lRam000000014a9d6178 = lVar7;
  }
  JumpTo_14504c1c0_14504c1b0();
  if (cRam000000014a9e7c00 == '\x01') {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar7 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar3 + 0x1440) = 1;
      lVar7 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar3 + 0x1438) = lVar7;
    }
    lVar3 = lRam000000014a9d6160;
    if (lVar7 != -1) {
      if (lRam000000014a9d6160 != 0) {
        FUN_1427cc510(lRam000000014a9d6160);
        FreeGameMemory(lVar3,0x40);
      }
      lVar7 = AllocateGameMemory16(0x40);
      FUN_14002fc20(lVar7);
      lRam000000014a9d6160 = lVar7;
      FUN_140233830(lVar7,3,5,0x2a);
      plVar8 = plRam000000014a9d6168;
      if (plRam000000014a9d6168 != (longlong *)0x0) {
        if (*plRam000000014a9d6168 != 0) {
          FUN_144faf600();
          *plVar8 = 0;
        }
        if (plVar8[1] != 0) {
          FUN_144faf600();
          plVar8[1] = 0;
        }
        if (plVar8[2] != 0) {
          FUN_144faf600();
          plVar8[2] = 0;
        }
        FUN_142495980(plVar8);
        FreeGameMemory(plVar8,0x40);
      }
      plVar8 = (longlong *)AllocateGameMemory16(0x40);
      FUN_14002fc20(plVar8);
      plRam000000014a9d6168 = plVar8;
      FUN_141dbb9d0(plVar8,3,0x20);
    }
    FUN_145bb3e70();
    if (uRam000000014a9e7bcc != 0) {
      auVar12 = ZEXT864(0);
      lVar7 = 0;
      uVar10 = 0;
      uVar13 = _UNK_14615ae20;
      uVar14 = _UNK_14615ae28;
      do {
        lVar3 = lRam000000014a9e7bd0;
        auVar12 = ZEXT1664(auVar12._0_16_);
        FUN_14501f4a0(auStack_76,0x18,0x100,0x100,1,in_stack_ffffffffffffff40 & 0xffffff00,0xff,1,1)
        ;
        auStack_98 = auVar12._0_16_;
        in_stack_ffffffffffffff40 = 0;
        uVar9 = JumpTo_14034beb0_145204e60
                          (0,auStack_76,1,2,0,0x88,0,auStack_98,0,*(undefined8 *)(lVar3 + lVar7));
        *(undefined8 *)(lVar3 + lVar7) = uVar9;
        auStack_98._8_8_ = uVar14;
        auStack_98._0_8_ = uVar13;
        uStack_88 = 0xfff;
        uStack_84 = 0;
        uVar9 = FUN_141647220(uVar9,auStack_98,*(undefined8 *)(lVar3 + 8 + lVar7));
        *(undefined8 *)(lVar3 + 8 + lVar7) = uVar9;
        uVar5 = uRam000000014ab5cdd8;
        uVar4 = uRam000000014ab5cdd0;
        uVar9 = uRam000000014ab5cdc8;
        uVar10 = uVar10 + 1;
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar7);
        *puVar1 = uRam000000014ab5cdc0;
        puVar1[1] = uVar9;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        *(undefined1 *)(lVar3 + 0x34 + lVar7) = 1;
        *(undefined4 *)(lVar3 + 0x30 + lVar7) = 0;
        lVar7 = lVar7 + 0x38;
      } while (uVar10 < uRam000000014a9e7bcc);
    }
  }
  if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
    lVar7 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
  }
  else {
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(undefined1 *)(lVar3 + 0x1440) = 1;
    lVar7 = GetCurrentThreadIdWrapper();
    *(longlong *)(lVar3 + 0x1438) = lVar7;
  }
  plVar8 = plRam000000014a9d60c8;
  if (lVar7 != -1) {
    if (plRam000000014a9d60c8 != (longlong *)0x0) {
      if (*plRam000000014a9d60c8 != 0) {
        FUN_144faf600();
        *plVar8 = 0;
      }
      if (plVar8[1] != 0) {
        FUN_144faf600();
        plVar8[1] = 0;
      }
      if (plVar8[2] != 0) {
        FUN_144faf600();
        plVar8[2] = 0;
      }
      FUN_142495980(plVar8);
      FreeGameMemory(plVar8,0x40);
    }
    plVar8 = (longlong *)AllocateGameMemory16(0x40);
    FUN_14002fc20(plVar8);
    plRam000000014a9d60c8 = plVar8;
    FUN_141dbb9d0(plVar8,1,0x80);
    uRam000000014a9e7c01 = 1;
  }
  return;
}

