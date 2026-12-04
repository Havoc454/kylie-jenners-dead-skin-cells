/* 0x14275f870 | medium confidence
 * Extracts the level name from a path, formats the navmeshes_swaps.zmt path and passes it to the navmesh setup code.
 */

/* Extracts the level name from a path, formats the navmeshes_swaps.zmt path and passes it to the
   navmesh setup code.
   Identification: medium (reviewed) */

void SetUpLevelNavmeshSwaps(undefined8 param_1)

{
  uint *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined1 uStack_181;
  longlong lStack_180;
  undefined1 auStack_174 [4];
  undefined1 *puStack_170;
  code *pcStack_168;
  code *pcStack_160;
  code *pcStack_158;
  longlong lStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [256];
  
  JumpTo_1410d6410_1410d6590();
  FUN_14275fd50();
  JumpTo_141de0980_145be8930();
  JumpTo_141dde200_145be06f0();
  FUN_14275f7a0();
  FUN_14275b530();
  lVar6 = Import_strrchr_145f405a0(param_1,0x2f);
  if (lVar6 == 0) {
    lVar6 = Import_strrchr_145f405a0(param_1,0x5c);
    if (lVar6 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  Call_144e4cc60_144e4cc20(auStack_128,&UNK_14677a52c,lVar6 + 1);
  FUN_142574a40(auStack_128,1);
  FUN_143358040();
  FUN_14275ebe0();
  FUN_14275b420();
  FUN_14222d390(0xb);
  plVar4 = plRam00000001498f14e8;
  lStack_180 = 0;
  uVar7 = plRam00000001498f14e8[4];
  do {
    iVar5 = (int)uVar7;
    if (iVar5 == 0x1fffe) goto code_r0x00014275f968;
    uVar8 = uVar7 & 0xffffffff;
    LOCK();
    uVar2 = plVar4[4];
    bVar9 = uVar7 == uVar2;
    if (bVar9) {
      plVar4[4] = (ulonglong)(*(uint *)(plVar4[5] + uVar8 * 4) & 0x1ffff) |
                  uVar7 & 0xffffffff00000000;
    }
    else {
      uVar7 = uVar2;
    }
    UNLOCK();
  } while (!bVar9);
  LOCK();
  *(int *)(plVar4 + 2) = (int)plVar4[2] + 1;
  UNLOCK();
  puVar1 = (uint *)(plVar4[5] + uVar8 * 4);
  *puVar1 = *puVar1 | *(uint *)(plVar4 + 6);
  if (*plVar4 == 0) {
code_r0x00014275f968:
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  lVar6 = *plVar4 + (ulonglong)(uint)((int)plVar4[1] * iVar5);
  if (plVar4[3] != 0) {
    FUN_14004c030(plVar4,lVar6);
  }
  FUN_14256f930(lVar6,2,1);
  pcStack_168 = (code *)&UNK_14275fe40;
  pcStack_160 = NoOp_140004380;
  uStack_148 = 0;
  uStack_138 = 4;
  uStack_130 = 0;
  uStack_140 = 0x500000010;
  pcStack_158 = NoOp_140004380;
  lStack_180 = lVar6;
  puStack_170 = &uStack_181;
  lStack_150 = lVar6;
  FUN_1400548c0(uRam000000014a210cb0,auStack_174);
  JumpTo_1435ddc40_1435e0130();
  FUN_145bc6b40();
  FUN_14275ed90();
  FUN_14275b7d0();
  FUN_14275d3f0();
  FUN_14275da70();
  FUN_14275dba0();
  FUN_14275bb30();
  FUN_14275bc50();
  FUN_14275bd70();
  FUN_14275ba10();
  FUN_141d456a0(0x148564670);
  FUN_141d456a0(0x14a4a02f0);
  FUN_14275efe0();
  JumpTo_145a1d660_145a1d650();
  FUN_141702e30();
  FUN_14275dcd0();
  FUN_14275dcf0();
  FUN_14275e040();
  plVar4 = plRam00000001498f14e8;
  if (lVar6 == 0) {
    uVar7 = plRam00000001498f14e8[4];
    do {
      iVar5 = (int)uVar7;
      if (iVar5 == 0x1fffe) goto code_r0x00014275fac8;
      uVar8 = uVar7 & 0xffffffff;
      LOCK();
      uVar2 = plVar4[4];
      bVar9 = uVar7 == uVar2;
      if (bVar9) {
        plVar4[4] = (ulonglong)(*(uint *)(plVar4[5] + uVar8 * 4) & 0x1ffff) |
                    uVar7 & 0xffffffff00000000;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (!bVar9);
    LOCK();
    *(int *)(plVar4 + 2) = (int)plVar4[2] + 1;
    UNLOCK();
    puVar1 = (uint *)(plVar4[5] + uVar8 * 4);
    *puVar1 = *puVar1 | *(uint *)(plVar4 + 6);
    if (*plVar4 == 0) {
code_r0x00014275fac8:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    lVar6 = *plVar4 + (ulonglong)(uint)((int)plVar4[1] * iVar5);
    if (plVar4[3] != 0) {
      FUN_14004c030(plVar4,lVar6);
    }
    FUN_14256f930(lVar6,2,1);
    lStack_180 = lVar6;
  }
  pcStack_168 = FUN_14275fe50;
  pcStack_160 = NoOp_140004380;
  uStack_148 = 0;
  uStack_138 = 4;
  uStack_130 = 0;
  uStack_140 = 0x500000010;
  pcStack_158 = NoOp_140004380;
  puStack_170 = &uStack_181;
  lStack_150 = lVar6;
  FUN_1400548c0(uRam000000014a210cb0,auStack_174);
  (**(code **)(lRam0000000148564670 + 8))(0x148564670);
  (**(code **)(lRam000000014a4a02f0 + 8))(0x14a4a02f0);
  FUN_142c8c530();
  JumpTo_145ba93e0_14275b7c0();
  JumpTo_145b404b0_14275ebc0();
  FUN_14275dee0();
  FUN_1458f2410();
  JumpTo_1423d83b0_14275f770();
  (**(code **)(lRam0000000148564670 + 0x18))(0x148564670);
  (**(code **)(lRam000000014a4a02f0 + 0x18))(0x14a4a02f0);
  JumpTo_140810e20_14275ebd0();
  FUN_14275df00();
  FUN_14572a3d0();
  FUN_1418badb0();
  FUN_142664f40();
  FUN_141744930(0);
  FUN_140c69130(&lStack_180);
  FUN_14275f780();
  FUN_1455500c0(uRam000000014abcd238);
  FUN_141dc36e0();
  FUN_1438d7940();
  FUN_142c0e9d0();
  FUN_14275d500();
  plVar4 = plRam00000001498f14e8;
  if (lStack_180 == 0) {
    uVar7 = plRam00000001498f14e8[4];
    do {
      iVar5 = (int)uVar7;
      if (iVar5 == 0x1fffe) goto code_r0x00014275fc8e;
      uVar8 = uVar7 & 0xffffffff;
      LOCK();
      uVar2 = plVar4[4];
      bVar9 = uVar7 == uVar2;
      if (bVar9) {
        plVar4[4] = (ulonglong)(*(uint *)(plVar4[5] + uVar8 * 4) & 0x1ffff) |
                    uVar7 & 0xffffffff00000000;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (!bVar9);
    LOCK();
    *(int *)(plVar4 + 2) = (int)plVar4[2] + 1;
    UNLOCK();
    puVar1 = (uint *)(plVar4[5] + uVar8 * 4);
    *puVar1 = *puVar1 | *(uint *)(plVar4 + 6);
    if (*plVar4 == 0) {
code_r0x00014275fc8e:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    lVar6 = *plVar4 + (ulonglong)(uint)((int)plVar4[1] * iVar5);
    if (plVar4[3] != 0) {
      FUN_14004c030(plVar4,lVar6);
    }
    FUN_14256f930(lVar6,2,1);
    lStack_180 = lVar6;
  }
  pcStack_168 = FUN_14275fe70;
  pcStack_160 = NoOp_140004380;
  uStack_148 = 0;
  uStack_138 = 4;
  uStack_130 = 0;
  uStack_140 = 0x500000010;
  pcStack_158 = NoOp_140004380;
  puStack_170 = &uStack_181;
  lStack_150 = lStack_180;
  FUN_1400548c0(uRam000000014a210cb0,auStack_174);
  FUN_14275d610();
  FUN_14275d720();
  FUN_142e783e0();
  FUN_142e6a350();
  FUN_14326ede0();
  FUN_141cbc2d0();
  FUN_141ca8d40();
  FUN_14275d830();
  FUN_14275d950();
  FUN_143a6b1b0();
  FUN_140c69130(&lStack_180);
  FUN_141a68320();
  FUN_140c69130(&lStack_180);
  return;
}

