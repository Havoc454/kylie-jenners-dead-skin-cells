/* 0x141e19350 | medium confidence
 * Processes content entries and builds the americas level dlclist.xml path for its fallback path.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Processes content entries and builds the americas level dlclist.xml path for its fallback path.
   Identification: medium (reviewed) */

void ProcessLevelDlcList(undefined8 param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined1 auVar3 [12];
  char cVar4;
  int iVar5;
  BufferedGameFile *file;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  char cVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined1 auVar15 [64];
  longlong lStack_4a0;
  undefined4 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [32];
  undefined1 auStack_458 [32];
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [32];
  undefined1 auStack_3f8 [32];
  undefined1 auStack_3d8 [32];
  undefined1 auStack_3b8 [32];
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [32];
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [32];
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [32];
  undefined1 auStack_2d8 [32];
  undefined1 auStack_2b8 [32];
  undefined1 auStack_298 [32];
  undefined *puStack_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 uStack_264;
  char cStack_25c;
  char acStack_25b [28];
  undefined1 auStack_23f [231];
  undefined1 auStack_158 [280];
  
  cVar4 = ')';
  lVar11 = 0;
  lStack_4a0 = 0;
  uStack_498 = 0;
  uStack_268 = _UNK_1462e7a90;
  uStack_264 = _UNK_1462e7a94;
  puStack_278 = _UNK_1462e7a80;
  uStack_270 = _UNK_1462e7a88;
  uStack_26c = _UNK_1462e7a8c;
  cStack_25c = '\x01';
  do {
    cVar12 = auStack_298[lVar11 + 0x20] + cVar4;
    cVar4 = cVar4 + -1;
    acStack_25b[lVar11] = cVar12;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x1c);
  cVar4 = FUN_1458fdf60(uRam000000014abcd240,acStack_25b,&lStack_4a0);
  if (cStack_25c == '\x01') {
    lVar11 = -0x1c;
    do {
      auStack_23f[lVar11] = 0;
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0);
  }
  if (cVar4 != '\0') {
    uStack_490 = param_1;
    if ((ushort)uStack_498 != 0) {
      auVar15 = ZEXT864(0);
      uVar14 = 0;
      do {
        lVar11 = lStack_4a0;
        lVar10 = uVar14 * 0x38;
        puVar7 = *(undefined **)(lStack_4a0 + lVar10);
        puVar8 = (undefined *)(lStack_4a0 + lVar10);
        if (puVar7 == (undefined *)0x0) {
          puVar7 = &UNK_14678d1bb;
        }
        if (*(char *)(lStack_4a0 + 0xf + lVar10) < '\0') {
          puVar7 = puVar8;
        }
        ExpandPercentDelimitedTokens(puVar7,auStack_158);
        cVar4 = *(char *)(lVar11 + 0x27 + lVar10);
        lVar2 = *(longlong *)(lVar11 + 0x18 + lVar10);
        if (lVar2 == 0 || cVar4 == -0x80) {
code_r0x000141e194a3:
          FUN_142759e60(uStack_490,auStack_158,*(undefined4 *)(puVar8 + 0x10),0,auVar15._0_16_);
        }
        else {
          if (cVar4 < '\0') {
            puVar1 = (undefined8 *)(lVar11 + 0x18 + lVar10);
            uStack_488 = *puVar1;
            uStack_480 = puVar1[1];
          }
          else {
            FUN_1401bd1f0(&uStack_488,lVar2,*(undefined2 *)(puVar8 + 0x20));
          }
          cVar4 = FUN_142759e20(&uStack_488);
          if (cVar4 != '\0') goto code_r0x000141e194a3;
          if (*(ushort *)(puVar8 + 0x30) != 0) {
            lVar11 = (ulonglong)*(ushort *)(puVar8 + 0x30) << 5;
            plVar13 = (longlong *)(*(longlong *)(puVar8 + 0x28) + 0x10);
            do {
              if ((((!SBORROW1('\0',*(char *)((longlong)plVar13 + -1))) && (plVar13[-2] != 0)) &&
                  (!SBORROW1('\0',*(char *)((longlong)plVar13 + 0xf)))) && (*plVar13 != 0)) {
                auVar3 = ZEXT812(0);
                auStack_3b8 = ZEXT1232(auVar3) << 0x20;
                auStack_438 = ZEXT1232(auVar3) << 0x20;
                auStack_478 = ZEXT1232(auVar3) << 0x20;
                auStack_378 = ZEXT1232(auVar3) << 0x20;
                plVar9 = (longlong *)plVar13[-2];
                if (plVar9 == (longlong *)0x0) {
                  plVar9 = (longlong *)&UNK_14678d1bb;
                }
                if (*(char *)((longlong)plVar13 + -1) < '\0') {
                  plVar9 = plVar13 + -2;
                }
                auVar15 = ZEXT1664(auVar15._0_16_);
                auStack_458 = auStack_478;
                auStack_418 = auStack_438;
                auStack_3f8 = auStack_438;
                auStack_3d8 = auStack_438;
                auStack_398 = auStack_3b8;
                auStack_358 = auStack_378;
                auStack_338 = auStack_478;
                auStack_318 = auStack_478;
                auStack_2f8 = auStack_478;
                auStack_2d8 = auStack_478;
                auStack_2b8 = auStack_478;
                auStack_298 = auStack_478;
                iVar5 = Import_strrchr_145f405a0(plVar9,0x2f);
                Import_memcpy_145f40560(auStack_378,plVar9,(longlong)(iVar5 - (int)plVar9));
                plVar9 = (longlong *)*plVar13;
                if (plVar9 == (longlong *)0x0) {
                  plVar9 = (longlong *)&UNK_14678d1bb;
                }
                if (*(char *)((longlong)plVar13 + 0xf) < '\0') {
                  plVar9 = plVar13;
                }
                iVar5 = strcspn(plVar9,&UNK_146788c36);
                strncpy(auStack_478,plVar9,(longlong)(iVar5 + 2));
                InitObject_VTable_1462fc810_14165fa50(&puStack_278);
                puStack_278 = &UNK_146301d40;
                plVar9 = (longlong *)plVar13[-2];
                if (plVar9 == (longlong *)0x0) {
                  plVar9 = (longlong *)&UNK_14678d1bb;
                }
                if (*(char *)((longlong)plVar13 + -1) < '\0') {
                  plVar9 = plVar13 + -2;
                }
                uVar6 = JumpTo_140968490_140968480(plVar9,1);
                FUN_1428cb210(&puStack_278,auStack_378,1,uVar6);
                FUN_141fb2210(&puStack_278,auStack_478);
                plVar9 = (longlong *)*plVar13;
                if (plVar9 == (longlong *)0x0) {
                  plVar9 = (longlong *)&UNK_14678d1bb;
                }
                if (*(char *)((longlong)plVar13 + 0xf) < '\0') {
                  plVar9 = plVar13;
                }
                file = (BufferedGameFile *)FUN_141972c90(plVar9,0);
                if (file != (BufferedGameFile *)0x0) {
                  CloseBufferedGameFile(file);
                }
                FUN_1428cb450(auStack_478);
              }
              plVar13 = plVar13 + 4;
              lVar11 = lVar11 + -0x20;
            } while (lVar11 != 0);
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (ushort)uStack_498);
    }
    param_1 = uStack_490;
  }
  Call_144e4cc60_144e4cc20(&puStack_278,&UNK_14677fd6c,&UNK_14677c98f);
  uVar6 = FUN_140643cd0();
  cVar4 = Call_14056eb30_14056eb10(uVar6,&puStack_278,&UNK_14678d1bb);
  if (cVar4 != '\0') {
    auStack_478._0_12_ = ZEXT812(0);
    cVar4 = FUN_1458fdf60(uRam000000014abcd240,&puStack_278);
    if ((cVar4 != '\0') && (auStack_478._8_2_ != 0)) {
      lVar11 = 0;
      auVar15 = ZEXT864(0);
      uVar14 = 0;
      do {
        puVar8 = *(undefined **)(auStack_478._0_8_ + lVar11);
        if (puVar8 == (undefined *)0x0) {
          puVar8 = &UNK_14678d1bb;
        }
        if (*(char *)(auStack_478._0_8_ + 0xf + lVar11) < '\0') {
          puVar8 = (undefined *)(auStack_478._0_8_ + lVar11);
        }
        ExpandPercentDelimitedTokens(puVar8,auStack_158);
        FUN_142759e60(param_1,auStack_158,*(undefined4 *)(auStack_478._0_8_ + 0x10 + lVar11),0,
                      auVar15._0_16_);
        uVar14 = uVar14 + 1;
        lVar11 = lVar11 + 0x38;
      } while (uVar14 < (ushort)auStack_478._8_2_);
    }
    if (auStack_478._10_2_ != 0) {
      FUN_142722330(auStack_478._0_8_);
    }
  }
  if (uStack_498._2_2_ != 0) {
    FUN_142722330(lStack_4a0);
  }
  return;
}

