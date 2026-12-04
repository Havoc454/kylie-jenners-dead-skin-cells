/* 0x142763010 | high confidence
 * Reads ModelTags.meta and ModelTagMappings.meta, assigns one bit per tag, combines tags into 192-bit masks keyed by model, and caches selected tag masks. Called at 0x1421b8a39 during state 2 of a staged initialization sequence.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Reads ModelTags.meta and ModelTagMappings.meta, assigns one bit per tag, combines tags into
   192-bit masks keyed by model, and caches selected tag masks. Called at 0x1421b8a39 during state 2
   of a staged initialization sequence.
   Identification: high (reviewed) */

void BuildModelTagLookupTables(void)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [32];
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  uint *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  int *piVar15;
  uint *puVar16;
  longlong *plVar17;
  ulonglong uVar18;
  int *piVar19;
  longlong *plVar20;
  uint uVar21;
  longlong *plVar22;
  int iVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong unaff_GS_OFFSET;
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined8 uVar32;
  undefined1 auVar31 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  longlong *plStack_d0;
  undefined4 uStack_c8;
  uint *puStack_c0;
  undefined4 uStack_b8;
  longlong *plStack_b0;
  undefined1 auStack_a8 [32];
  undefined1 auStack_78 [16];
  
  auStack_78 = in_ZMM7._0_16_;
  puStack_c0 = (uint *)0x0;
  uStack_b8 = 0;
  uVar11 = FUN_140643cd0();
  cVar7 = Call_14056eb30_14056eb10(uVar11,&UNK_146785c6d);
  if (cVar7 == '\0') {
    return;
  }
  cVar7 = FUN_145915720(uRam000000014abcd240,&puStack_c0);
  if (cVar7 == '\0') goto code_r0x0001427630ff;
  plStack_d0 = (longlong *)0x0;
  uStack_c8 = 0;
  uVar11 = FUN_140643cd0();
  cVar7 = Call_14056eb30_14056eb10(uVar11,&UNK_146785c4a);
  if ((cVar7 != '\0') && (cVar7 = FUN_1459157c0(uRam000000014abcd240,&plStack_d0), cVar7 != '\0')) {
    if (uRam000000014999e78c != 0) {
      piVar15 = piRam000000014999e790;
      uVar8 = uRam000000014999e78c;
      do {
        if (*piVar15 != 0) {
          uVar8 = uVar8 - 1;
          *piVar15 = 0;
          uRam000000014999e78c = uVar8;
        }
        piVar15 = piVar15 + 0xc;
      } while (uVar8 != 0);
    }
    if ((ushort)uStack_b8 != 0) {
      uVar11 = 0;
      uVar32 = 0;
      puVar1 = puStack_c0 + (ushort)uStack_b8;
      puVar16 = puStack_c0;
code_r0x000142763187:
      uVar10 = uRam000000014999e78c;
      uVar8 = *puVar16;
      uVar25 = (ulonglong)uRam000000014999e78c;
      uVar9 = (uVar8 >> 0x10 ^ uVar8) * -0x7a143595;
      uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
      do {
        piVar15 = piRam000000014999e790;
        uVar21 = uRam000000014999e788;
        if (uRam000000014999e788 != 0) {
          uVar13 = (ulonglong)((uVar9 >> 0x10 ^ uVar9) & uRam000000014999e788 - 1);
          uVar2 = piRam000000014999e790[uVar13 * 0xc];
          while( true ) {
            if (uVar2 == uVar8) goto code_r0x0001427632d2;
            puVar12 = (uint *)(piRam000000014999e790 + uVar13 * 0xc);
            if (uVar2 == 0) break;
            uVar13 = (ulonglong)
                     ((int)((ulonglong)
                            ((longlong)puVar12 + (0x30 - (longlong)piRam000000014999e790)) >> 4) *
                      -0x55555555 & uRam000000014999e788 - 1);
            uVar2 = piRam000000014999e790[uVar13 * 0xc];
          }
          if (uRam000000014999e78c != (uRam000000014999e788 * 0x4b) / 100)
          goto code_r0x00014276323f;
        }
        FUN_141fa8c10(uRam000000014999e788 * 2);
      } while( true );
    }
code_r0x0001427632f4:
    plVar22 = plRam000000014999e780;
    auVar26 = in_ZMM7._0_16_;
    if (uRam000000014999e77c != 0) {
      plVar17 = plRam000000014999e780;
      uVar8 = uRam000000014999e77c;
      do {
        if (*plVar17 != 0) {
          uVar8 = uVar8 - 1;
          *plVar17 = 0;
          uRam000000014999e77c = uVar8;
        }
        plVar17 = plVar17 + 6;
      } while (uVar8 != 0);
    }
    if (uRam000000014999e778 != 0) {
      if (plVar22 != (longlong *)0x0) {
        FreeGameMemory();
        auVar26 = in_ZMM7._0_16_;
      }
      plRam000000014999e780 = (longlong *)0x0;
      uRam000000014999e778 = 0;
    }
    if ((ulonglong)(ushort)uStack_c8 != 0) {
      auVar31 = ZEXT1664(CONCAT88(_UNK_145f437c0,_UNK_145f437c0));
      auStack_a8._8_8_ = _UNK_145f437c0;
      auStack_a8._0_8_ = _UNK_145f437c0;
      auStack_a8._16_8_ = _UNK_145f437c0;
      auStack_a8._24_8_ = _UNK_145f437c0;
      auVar26 = vpcmpeqd_avx(auVar26,auVar26);
      auVar33 = ZEXT1664(auVar26);
      auVar34 = ZEXT864(0);
      plStack_b0 = plStack_d0 + (ulonglong)(ushort)uStack_c8 * 3;
      lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      plVar22 = plStack_d0;
code_r0x0001427633a6:
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        auVar31 = ZEXT1664(auVar31._0_16_);
        auVar33 = ZEXT1664(auVar33._0_16_);
        auVar34 = ZEXT1664(auVar34._0_16_);
        FUN_1455db994();
      }
      auVar35 = ZEXT864(0);
      if ((*(ushort *)(plVar22 + 2) == 0) || (uRam000000014999e788 == 0)) {
        uVar25 = 0;
      }
      else {
        puVar16 = (uint *)plVar22[1];
        uVar25 = 0;
        puVar1 = puVar16 + *(ushort *)(plVar22 + 2);
        do {
          uVar8 = *puVar16;
          if (uVar8 != 0) {
            uVar10 = (uVar8 >> 0x10 ^ uVar8) * -0x7a143595;
            uVar10 = (uVar10 >> 0xd ^ uVar10) * -0x3d4d51cb;
            uVar10 = uVar10 >> 0x10 ^ uVar10;
            while( true ) {
              uVar13 = (ulonglong)(uVar10 & uRam000000014999e788 - 1);
              uVar10 = piRam000000014999e790[uVar13 * 0xc];
              if ((uVar10 == 0) || (uVar10 == uVar8)) break;
              uVar10 = (int)(uVar13 * 0x30 + 0x30 >> 4) * -0x55555555;
            }
            if (uVar10 != 0) {
              auVar35 = ZEXT1664(auVar35._0_16_ |
                                 *(undefined1 (*) [16])(piRam000000014999e790 + uVar13 * 0xc + 4));
              uVar25 = uVar25 | *(ulonglong *)(piRam000000014999e790 + uVar13 * 0xc + 8);
            }
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puVar1);
      }
code_r0x000142763493:
      plVar17 = plRam000000014999e780;
      uVar8 = uRam000000014999e778;
      auVar26 = auVar35._0_16_;
      if (uRam000000014999e778 == 0) {
        uVar13 = 0;
      }
      else {
        lVar4 = *plVar22;
        uVar13 = (ulonglong)(uRam000000014999e778 - 1 & (uint)lVar4);
        lVar5 = plRam000000014999e780[uVar13 * 6];
        while( true ) {
          if (lVar5 == lVar4) goto code_r0x00014276373b;
          plVar14 = plRam000000014999e780 + uVar13 * 6;
          if (lVar5 == 0) break;
          uVar13 = (ulonglong)
                   ((int)((ulonglong)((longlong)plVar14 + (0x30 - (longlong)plRam000000014999e780))
                         >> 4) * -0x55555555 & uRam000000014999e778 - 1);
          lVar5 = plRam000000014999e780[uVar13 * 6];
        }
        uVar13 = (ulonglong)uRam000000014999e778;
        if (uRam000000014999e77c != (uRam000000014999e778 * 0x4b) / 100) goto code_r0x00014276377b;
      }
      uVar24 = (ulonglong)(uRam000000014999e778 * 2);
      if (uRam000000014999e778 * 2 < 0x21) {
        uVar24 = 0x20;
      }
      auVar31 = ZEXT1664(auVar31._0_16_);
      auVar33 = ZEXT1664(auVar33._0_16_);
      auVar34 = ZEXT1664(auVar34._0_16_);
      auVar35 = ZEXT1664(auVar26);
      plVar14 = (longlong *)AllocateGameMemoryAligned(0x10,uVar24 * 0x30);
      auVar6 = vpmovsxbq_avx2(ZEXT416(_UNK_145f43800));
      lVar4 = uVar24 - 1;
      uRam000000014999e778 = (uint)uVar24;
      uVar18 = 0;
      auVar26._8_8_ = lVar4;
      auVar26._0_8_ = lVar4;
      auVar27._16_8_ = lVar4;
      auVar27._0_16_ = auVar26;
      auVar27._24_8_ = lVar4;
      auVar30 = auVar31._0_16_;
      plRam000000014999e780 = plVar14;
      do {
        auVar28._8_8_ = uVar18;
        auVar28._0_8_ = uVar18;
        auVar29._16_8_ = uVar18;
        auVar29._0_16_ = auVar28;
        auVar29._24_8_ = uVar18;
        auVar28 = vpcmpgtq_avx(auVar28 ^ auVar30,auVar26 ^ auVar30);
        if ((~auVar28._0_4_ & 1) != 0) {
          *plVar14 = 0;
        }
        auVar29 = vpor_avx2(auVar29,auVar6);
        auVar28 = vpcmpgtq_avx(auVar29._0_16_ ^ auVar30,auVar26 ^ auVar30);
        auVar28 = vpshufd_avx(auVar28,0xaa);
        if (((auVar28[4] ^ auVar33[4]) & 1) != 0) {
          plVar14[6] = 0;
        }
        auVar29 = vpcmpgtq_avx2(auVar29 ^ auStack_a8,auVar27 ^ auStack_a8);
        if (((auVar29[0x10] ^ auVar33[8]) & 1) != 0) {
          plVar14[0xc] = 0;
        }
        auVar28 = vpshufd_avx(auVar29._16_16_,0xaa);
        if (((auVar28[0xc] ^ auVar33[0xc]) & 1) != 0) {
          plVar14[0x12] = 0;
        }
        uVar18 = uVar18 + 4;
        plVar14 = plVar14 + 0x18;
      } while ((uVar24 + 3 & 0xfffffffffffffffc) != uVar18);
      if ((int)uVar13 != 0) {
        plVar14 = plVar17;
        do {
          lVar4 = *plVar14;
          if (lVar4 != 0) {
            uVar24 = (ulonglong)((uint)lVar4 & uRam000000014999e778 - 1);
            lVar5 = plRam000000014999e780[uVar24 * 6];
            while (lVar5 != 0) {
              uVar24 = (ulonglong)
                       ((int)(uVar24 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e778 - 1);
              lVar5 = plRam000000014999e780[uVar24 * 6];
            }
            plVar20 = plRam000000014999e780 + uVar24 * 6;
            *plVar20 = lVar4;
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              auVar31 = ZEXT1664(auVar31._0_16_);
              auVar33 = ZEXT1664(auVar33._0_16_);
              auVar34 = ZEXT1664(auVar34._0_16_);
              auVar35 = ZEXT1664(auVar35._0_16_);
              FUN_1455db994();
            }
            if (*(longlong *)(lVar3 + 0x1448) == 0) {
              *(undefined1 (*) [16])(plVar20 + 2) = auVar34._0_16_;
              plVar20[4] = 0;
            }
            plVar20[4] = plVar14[4];
            *(undefined1 (*) [16])(plVar20 + 2) = *(undefined1 (*) [16])(plVar14 + 2);
            *plVar14 = 0;
          }
          plVar14 = plVar14 + 6;
        } while (plVar14 != plVar17 + uVar13 * 6);
      }
      if (plVar17 != (longlong *)0x0) {
        auVar31 = ZEXT1664(auVar31._0_16_);
        auVar33 = ZEXT1664(auVar33._0_16_);
        auVar34 = ZEXT1664(auVar34._0_16_);
        auVar35 = ZEXT1664(auVar35._0_16_);
        FreeGameMemory(plVar17);
      }
      goto code_r0x000142763493;
    }
code_r0x0001427637f5:
    if (uRam000000014999e788 == 0) {
code_r0x00014276afac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xee64edaa);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x7ac6698f) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x7ac6698f);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492514c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ActivateWhenCollisionsLoaded = *(undefined8 *)piVar19;
    uRam00000001492514b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afb4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x94284cb4);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2fd644ca) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2fd644ca);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afb4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492514e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ActivateWhenCollisionsLoadedOnlyIfInWater = *(undefined8 *)piVar19;
    uRam00000001492514d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afbc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1b33f8ba);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x67d2879e) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x67d2879e);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afbc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492ab410 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_AutoSpawnPropContainer = *(undefined8 *)piVar19;
    uRam00000001492ab408 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afc4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xaa381a49);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0xf67eff1) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0xf67eff1);
      }
      uVar25 = (ulonglong)(uVar8 & 0xf4cf621b);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1a6b2499)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1a6b2499) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afc4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499ff050 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_BlockEDPS = *(undefined8 *)piVar19;
    uRam00000001499ff048 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afcc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x20918494);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x79b80bdd) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x79b80bdd);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afcc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00e70 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CanBeBrokeIn = *(undefined8 *)piVar19;
    uRam0000000147f00e68 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afd4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1d91412a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x22efa396)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x22efa396) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afd4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fe3030 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CanBeMeleedInProtectedAreas = *(undefined8 *)piVar19;
    uRam0000000148fe3028 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afdc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x41072973);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1cfab94b)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1cfab94b) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afdc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c32f40 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CanDisableInteractions = *(undefined8 *)piVar19;
    uRam0000000147c32f38 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afe4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5300e42c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x290f3dba)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x290f3dba) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afe4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fe3bd0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CanMeleeObject = *(undefined8 *)piVar19;
    uRam0000000148fe3bc8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276afec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5e2dcc8d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x1c9ed8b1) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x1c9ed8b1);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276afec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fe3c60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CannotBeMeleeWall = *(undefined8 *)piVar19;
    uRam0000000148fe3c58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276aff4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x52a05036);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x75bf5d26)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x75bf5d26) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276aff4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fe3bf0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CannotMeleeObject = *(undefined8 *)piVar19;
    uRam0000000148fe3be8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276affc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe4cf3e2d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x204e604)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x204e604) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276affc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148758a10 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CanTriggerByVfxShockwave = *(undefined8 *)piVar19;
    uRam0000000148758a08 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b004:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe0f3f24);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x132ffa54) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x132ffa54);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b004;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492aaa30 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CollideWithVehicleSolidBounds = *(undefined8 *)piVar19;
    uRam00000001492aaa28 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b00c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe653d678);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6ef3db92) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6ef3db92);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b00c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499aa120 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DisableClimbing = *(undefined8 *)piVar19;
    uRam00000001499aa118 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b014:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb7181f5c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x31b0e9d9) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x31b0e9d9);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b014;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499aa100 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DisableJumping = *(undefined8 *)piVar19;
    uRam00000001499aa0f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b01c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5fcc4193);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7468683b)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7468683b) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b01c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492e1b50 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DisableWheelie = *(undefined8 *)piVar19;
    uRam00000001492e1b48 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b024:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9f98f76c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6978b1c2)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6978b1c2) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b024;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f920 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DisableHighSpeed = *(undefined8 *)piVar19;
    uRam000000014788f918 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b02c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc18ec5c7);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x50ccddd6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x50ccddd6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b02c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499ff090 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DontObstructScenarioUse = *(undefined8 *)piVar19;
    uRam00000001499ff088 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b034:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xa650762b);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x676f6419) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x676f6419);
      }
      uVar25 = (ulonglong)(uVar8 & 0x886567eb);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x680dd479)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x680dd479) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x16e13171);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x2e98a19c) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x2e98a19c);
      }
      uVar25 = (ulonglong)(uVar8 & 0x4c460df1);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x250c34c5)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x250c34c5) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0xeebad18e);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x2013785d) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x2013785d);
      }
      uVar25 = (ulonglong)(uVar8 & 0xe47ad5e3);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x464e8099) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x464e8099);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b034;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149251500 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_door_post_autolink = *(undefined8 *)piVar19;
    uRam00000001492514f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b03c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf8db8820);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x3032f0be) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x3032f0be);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b03c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f045a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DropTossTarget = *(undefined8 *)piVar19;
    uRam0000000147f04598 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b044:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd3af959);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x13b1036a)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x13b1036a) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b044;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f04560 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DropTossTargetHigh = *(undefined8 *)piVar19;
    uRam0000000147f04558 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b04c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x4fcacb6e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x75bf14e1)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x75bf14e1) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b04c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f04580 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DropTossTargetFlat = *(undefined8 *)piVar19;
    uRam0000000147f04578 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b054:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb2c998f8);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x40a66d3b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x40a66d3b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b054;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499a9e60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DropTossTargetAvoidCollision = *(undefined8 *)piVar19;
    uRam00000001499a9e58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b05c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x3fdc34e5);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x53e6f3a2) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x53e6f3a2);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b05c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9f770 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DynamicMapScene = *(undefined8 *)piVar19;
    uRam0000000149a9f768 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b064:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x7ab51182);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x50e8bec2)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x50e8bec2) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b064;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147efddd0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DynamicMapSceneController = *(undefined8 *)piVar19;
    uRam0000000147efddc8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b06c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd81356c2);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x431cdbd5) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x431cdbd5);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b06c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fe6460 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DynamicMapSceneOwner = *(undefined8 *)piVar19;
    uRam0000000148fe6458 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b074:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x59f15084);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x399bb9c4)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x399bb9c4) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b074;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fc7120 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DynamicTextSign = *(undefined8 *)piVar19;
    uRam0000000148fc7118 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b07c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xa783d775);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x4621376e) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x4621376e);
      }
      uVar25 = (ulonglong)(uVar8 & 0xf0e446bf);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x68823cac) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x68823cac);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b07c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149e714c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ElevatorCars = *(undefined8 *)piVar19;
    uRam0000000149e714b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b084:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9806973a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2a1c1441)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2a1c1441) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b084;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492dfb60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ElevatorDoors = *(undefined8 *)piVar19;
    uRam00000001492dfb58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b08c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc8e70f3d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1aba9600)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1aba9600) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b08c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001489680f0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_EmitterInGI = *(undefined8 *)piVar19;
    uRam00000001489680e8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b094:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x35672a58);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x46ffe925) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x46ffe925);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b094;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001489680d0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_EmitterInGIOnly = *(undefined8 *)piVar19;
    uRam00000001489680c8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b09c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x60d6b806);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x3971c596) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x3971c596);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b09c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148968110 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_EmitterInReflection = *(undefined8 *)piVar19;
    uRam0000000148968108 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0a4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x7bed4dee);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5e61ac2d) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5e61ac2d);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0a4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148968090 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_EmitterInReflectionOnly = *(undefined8 *)piVar19;
    uRam0000000148968088 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0ac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa69703f7);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7926918d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7926918d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0ac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001489680b0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_EmitterInDiffuseGIOnly = *(undefined8 *)piVar19;
    uRam00000001489680a8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0b4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x22a1c7f9);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x78eef96a) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x78eef96a);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0b4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014876fe70 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ExteriorOnlyWindowInGI = *(undefined8 *)piVar19;
    uRam000000014876fe68 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0bc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5553f6b0);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x1f250f48) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x1f250f48);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0bc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014876fe90 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UseLowAngularFalloffInGI = *(undefined8 *)piVar19;
    uRam000000014876fe88 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0c4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x38442a52);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x741a9de0) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x741a9de0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0c4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499fee10 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ExcludeForSecMoDiscovery = *(undefined8 *)piVar19;
    uRam00000001499fee08 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0cc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x4c74ecbd);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0xd88c44b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0xd88c44b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0cc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be880 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_GIOcclusionProxy = *(undefined8 *)piVar19;
    uRam00000001477be878 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0d4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xcdfb57a4);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6c4dec7d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6c4dec7d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0d4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be8a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ShadowOcclusionModel = *(undefined8 *)piVar19;
    uRam00000001477be898 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0dc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x8bd20ed9);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3b134ffb)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3b134ffb) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0dc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001487700b0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SelfShadowingModel = *(undefined8 *)piVar19;
    uRam00000001487700a8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0e4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x71efa418);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x4f129511) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x4f129511);
      }
      uVar25 = (ulonglong)(uVar8 & 0x9dbfee91);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x62a2592f)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x62a2592f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0e4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001487700f0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ThickTranslucencyShadowOverride = *(undefined8 *)piVar19;
    uRam00000001487700e8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0ec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc160dd64);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x36098fc4)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x36098fc4) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0ec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148770110 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ThinTranslucencyShadowBias = *(undefined8 *)piVar19;
    uRam0000000148770108 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0f4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd5c704d6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x750a194a)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x750a194a) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0f4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001487700d0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NeedsLargeAreaShadowSample = *(undefined8 *)piVar19;
    uRam00000001487700c8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b0fc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xfc1f2af6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x64da893a) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x64da893a);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b0fc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148770130 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_TranslucencySkipRoomIdCheck = *(undefined8 *)piVar19;
    uRam0000000148770128 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b104:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x8abd51b6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x138f6bbb) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x138f6bbb);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b104;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014999b350 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_FocusModeTarget = *(undefined8 *)piVar19;
    uRam000000014999b348 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b10c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x63dbb892);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x40cffd9a) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x40cffd9a);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b10c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014999b370 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ToggleableFocusModeTarget = *(undefined8 *)piVar19;
    uRam000000014999b368 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b114:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe747e53a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x56ada1a5) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x56ada1a5);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b114;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c520 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceBakeInNavMesh = *(undefined8 *)piVar19;
    uRam000000014929c518 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b11c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xdd246b1d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x665595c)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x665595c) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b11c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149e72040 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableAudio = *(undefined8 *)piVar19;
    uRam0000000149e72038 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b124:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x64769b82);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0xe256267)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0xe256267) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b124;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014999eef0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableAutoStartAnimation = *(undefined8 *)piVar19;
    uRam000000014999eee8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b12c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x30e21ada);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x643b7fdf)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x643b7fdf) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b12c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be830 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableClothSim = *(undefined8 *)piVar19;
    uRam00000001477be828 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b134:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x731e733c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x8439352)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x8439352) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b134;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148ef9af0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableInteraction = *(undefined8 *)piVar19;
    uRam0000000148ef9ae8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b13c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe05e5880);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1edf5496)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1edf5496) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b13c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147ed05e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableRopes = *(undefined8 *)piVar19;
    uRam0000000147ed05d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b144:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa4f44ff4);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6cd1eb61) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6cd1eb61);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b144;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fc7190 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableWind = *(undefined8 *)piVar19;
    uRam0000000148fc7188 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b14c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x450056dc);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2215b35)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2215b35) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b14c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499ab840 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceDisableAmbientPtFx = *(undefined8 *)piVar19;
    uRam00000001499ab838 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b154:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x8ad4045e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x208739c8)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x208739c8) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b154;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147ed0600 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceEnableRopes = *(undefined8 *)piVar19;
    uRam0000000147ed05f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b15c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x31fa37b5);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x67461f75) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x67461f75);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b15c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00e30 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceEnableScriptedInteractable = *(undefined8 *)piVar19;
    uRam0000000147f00e28 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b164:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf0cb1ae7);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x25db975c) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x25db975c);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b164;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149dc2430 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PreferFullBodyInteractions = *(undefined8 *)piVar19;
    uRam0000000149dc2428 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b16c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x231c6b95);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7f2d30b6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7f2d30b6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b16c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f02650 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionPreserveMapOwnership = *(undefined8 *)piVar19;
    uRam0000000147f02648 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b174:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x627080e6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3e1a01bc)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3e1a01bc) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b174;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492513c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Fridge = *(undefined8 *)piVar19;
    uRam00000001492513b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b17c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x7af74a8c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6fc864cb) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6fc864cb);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b17c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001484055a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_GenerateBoxOccluder = *(undefined8 *)piVar19;
    uRam0000000148405598 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b184:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe47a6129);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x5cb9f45)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x5cb9f45) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b184;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f940 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Glasses = *(undefined8 *)piVar19;
    uRam000000014788f938 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b18c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x4866d0f0);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1cd35ae6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1cd35ae6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b18c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149fd6440 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_HasBrokenLightAnimation = *(undefined8 *)piVar19;
    uRam0000000149fd6438 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b194:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb94d15d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x68c217f7) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x68c217f7);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b194;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f960 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Hat = *(undefined8 *)piVar19;
    uRam000000014788f958 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b19c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x454160d1);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5bc0cf59) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5bc0cf59);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b19c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149251090 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IgnoreForHardCover = *(undefined8 *)piVar19;
    uRam0000000149251088 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1a4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x50c4a094);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x6565c5d1) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x6565c5d1);
      }
      uVar25 = (ulonglong)(uVar8 & 0xb559d0c9);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2416a120)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2416a120) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1a4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148766850 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IncreaseMeleePriority = *(undefined8 *)piVar19;
    uRam0000000148766848 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1ac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc716a1ef);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4adfe4d7) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4adfe4d7);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1ac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00df0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionGeneric = *(undefined8 *)piVar19;
    uRam0000000147f00de8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1b4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1 & 0x42a3fc8;
      uVar25 = (ulonglong)uVar8;
      uVar13 = (ulonglong)(uVar8 * 0x30);
      piVar15 = (int *)((longlong)piRam000000014999e790 + uVar13);
      iVar23 = *(int *)((longlong)piRam000000014999e790 + uVar13);
      if ((iVar23 != -0x6a24c40c) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6a24c40c);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1b4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00dd0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionLoot = *(undefined8 *)piVar19;
    uRam0000000147f00dc8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1bc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x33bd67cc);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1fa3e686)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1fa3e686) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1bc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00db0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionPickup = *(undefined8 *)piVar19;
    uRam0000000147f00da8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1c4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xfc723585);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x3f002b56) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x3f002b56);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1c4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014a9452a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteriorTrailer = *(undefined8 *)piVar19;
    uRam000000014a945298 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1cc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe3df5a67);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x25f46755) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x25f46755);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1cc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014a9452c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteriorCondo = *(undefined8 *)piVar19;
    uRam000000014a9452b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1d4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1dd6d537);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x65320233)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x65320233) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1d4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014a9452e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteriorLockup = *(undefined8 *)piVar19;
    uRam000000014a9452d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1dc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa1b4fe70);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5eb0b23a) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5eb0b23a);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1dc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f980 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InvalidPlaceTarget = *(undefined8 *)piVar19;
    uRam000000014788f978 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1e4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x65d5e63d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2e01adf8) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2e01adf8);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1e4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be860 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IgnoreNearFarBvhSplit = *(undefined8 *)piVar19;
    uRam00000001477be858 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1ec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xdd46f102);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x631d329b)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x631d329b) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1ec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014875e6a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsCigar = *(undefined8 *)piVar19;
    uRam000000014875e698 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1f4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf8b0292b);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3737264f)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3737264f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1f4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014875e680 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsCigarette = *(undefined8 *)piVar19;
    uRam000000014875e678 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b1fc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xbf9330c8);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x23c38c8e)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x23c38c8e) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x7ed6d294);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x186ba521)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x186ba521) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b1fc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9f790 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsMovingBridge = *(undefined8 *)piVar19;
    uRam0000000149a9f788 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b204:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf26061a8);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6ef7b74d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6ef7b74d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b204;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fdcee0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsMovingPlatform = *(undefined8 *)piVar19;
    uRam0000000148fdced8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b20c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x6b007843);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7c49d30e)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7c49d30e) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b20c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fdcea0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsNeverDummy = *(undefined8 *)piVar19;
    uRam0000000148fdce98 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b214:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x24c85199);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2fa6c12b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2fa6c12b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b214;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149dc2410 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsPushable = *(undefined8 *)piVar19;
    uRam0000000149dc2408 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b21c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xea1badb6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0xafdd6f)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0xafdd6f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b21c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be960 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsProxyPropBatchLodModel = *(undefined8 *)piVar19;
    uRam00000001477be958 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b224:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb5c0bae0);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6f0b4ec6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6f0b4ec6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b224;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014ab45de0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ItemOpened = *(undefined8 *)piVar19;
    uRam000000014ab45dd8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b22c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9740da38);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x4e0dee65)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x4e0dee65) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b22c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f04490 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionIgnoreObstruction = *(undefined8 *)piVar19;
    uRam0000000147f04488 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b234:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9addbc82);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1a53e8e4)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1a53e8e4) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b234;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014999e7f0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Ladder = *(undefined8 *)piVar19;
    uRam000000014999e7e8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b23c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x245567d8);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x48c1582a) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x48c1582a);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b23c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a62630 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Fence = *(undefined8 *)piVar19;
    uRam0000000149a62628 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b244:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x2e184fdf);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x4be46800)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x4be46800) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x2c990777);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0xe1679c2)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0xe1679c2) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b244;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149e40510 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_MeleePropContainerBone = *(undefined8 *)piVar19;
    uRam0000000149e40508 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b24c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x6d12da49);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x47b400ae)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x47b400ae) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b24c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c1cbe0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ModelInGIOnly = *(undefined8 *)piVar19;
    uRam0000000147c1cbd8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b254:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x80cb8a9a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6f244e18)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6f244e18) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b254;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c1cba0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ModelInDiffuseGIOnly = *(undefined8 *)piVar19;
    uRam0000000147c1cb98 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b25c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x78875d84);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x24c17ca)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x24c17ca) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b25c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c1cbc0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ModelInSpecularGIOnly = *(undefined8 *)piVar19;
    uRam0000000147c1cbb8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b264:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x74f10a23);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x159f9fa5)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x159f9fa5) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b264;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247e70 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NavDoorAlwaysLocked = *(undefined8 *)piVar19;
    uRam0000000149247e68 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b26c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x135dee77);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0xafd7f15) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0xafd7f15);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b26c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f9a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NeedScenarioPointDistanceCheckForPlacement = *(undefined8 *)piVar19;
    uRam000000014788f998 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b274:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1 & 0x25e9e74;
      uVar25 = (ulonglong)uVar8;
      uVar13 = (ulonglong)(uVar8 * 0x30);
      piVar15 = (int *)((longlong)piRam000000014999e790 + uVar13);
      iVar23 = *(int *)((longlong)piRam000000014999e790 + uVar13);
      if ((iVar23 != -0x72d49bc7) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x72d49bc7);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b274;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148fdcec0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NeverUnderwater = *(undefined8 *)piVar19;
    uRam0000000148fdceb8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b27c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1b1e5d73);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x551bb355) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x551bb355);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b27c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001491ace90 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoAutoVault = *(undefined8 *)piVar19;
    uRam00000001491ace88 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b284:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5037e832);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x94d5908) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x94d5908);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b284;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247f20 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoBakeInNavMesh = *(undefined8 *)piVar19;
    uRam0000000149247f18 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b28c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xeb0ef06f);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0xc3d1a30) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0xc3d1a30);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b28c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c560 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCover = *(undefined8 *)piVar19;
    uRam000000014929c558 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b294:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x2c7e0be6);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4694e14b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4694e14b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b294;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c4c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnDamagedProp = *(undefined8 *)piVar19;
    uRam000000014929c4b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b29c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x170b8396);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0xa15bd88) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0xa15bd88);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b29c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c5c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnFragments = *(undefined8 *)piVar19;
    uRam000000014929c5b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2a4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xccaf1230);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x34e48324) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x34e48324);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2a4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c5e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnFragRoot = *(undefined8 *)piVar19;
    uRam000000014929c5d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2ac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb58c500c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x6180eae0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6180eae0) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2ac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c580 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverUpdateWhenPropFragments = *(undefined8 *)piVar19;
    uRam000000014929c578 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2b4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc961e82b);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6e0a95c2) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6e0a95c2);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2b4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924f970 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnToppledProp = *(undefined8 *)piVar19;
    uRam000000014924f968 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2bc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd2db34c5);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x54198035) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x54198035);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2bc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924f990 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnUpsideDownProp = *(undefined8 *)piVar19;
    uRam000000014924f988 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2c4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x4f945756);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2e8bf7da) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2e8bf7da);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2c4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924f9e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoCoverOnSmallSides = *(undefined8 *)piVar19;
    uRam000000014924f9d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2cc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xdb5c2299);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x39cb6411) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x39cb6411);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2cc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924fa00 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PartialCoverOnSmallerSides = *(undefined8 *)piVar19;
    uRam000000014924f9f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2d4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x97d2e87d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6a0c127) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6a0c127);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2d4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001478b01c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoExplosiveFomoHighlight = *(undefined8 *)piVar19;
    uRam00000001478b01b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2dc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xca0d321a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1ebb23c)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1ebb23c) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2dc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147efbf80 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_FomoHighlightInRoadblock = *(undefined8 *)piVar19;
    uRam0000000147efbf78 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2e4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc803bd52);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0xac6fe3f)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0xac6fe3f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2e4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148efe390 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NoPlayerActionLosCheck = *(undefined8 *)piVar19;
    uRam0000000148efe388 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2ec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd4a83421);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4ab47692) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4ab47692);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2ec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f9c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceRequired = *(undefined8 *)piVar19;
    uRam000000014788f9b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2f4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc11fb380);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2babbb68)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2babbb68) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2f4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492ab430 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceDespawnWhenTracked = *(undefined8 *)piVar19;
    uRam00000001492ab428 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b2fc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf666c916);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x28018462)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x28018462) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b2fc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492ab450 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceTrackOnChildLooted = *(undefined8 *)piVar19;
    uRam00000001492ab448 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b304:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xffca0346);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7b820710)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7b820710) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b304;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788f9e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceExpireChildren = *(undefined8 *)piVar19;
    uRam000000014788f9d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b30c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x7c5d53a5);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2591d1d1) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2591d1d1);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b30c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788fa00 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceExpireIn1Day = *(undefined8 *)piVar19;
    uRam000000014788f9f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b314:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xcfc14ce);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4eff5ef0) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4eff5ef0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b314;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788fa20 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceExpireIn3Days = *(undefined8 *)piVar19;
    uRam000000014788fa18 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b31c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xad44b94d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x198824f9)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x198824f9) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b31c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788fa40 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceExpireIn5Days = *(undefined8 *)piVar19;
    uRam000000014788fa38 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b324:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x278cb353);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0xd3fdb9c)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0xd3fdb9c) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b324;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014788fa60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistenceNeverExpire = *(undefined8 *)piVar19;
    uRam000000014788fa58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b32c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x8289c2a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x559974c8) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x559974c8);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b32c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be920 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PersistHDWhenPlasticallyDeformed = *(undefined8 *)piVar19;
    uRam00000001477be918 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b334:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x48c61889);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5a78da3b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5a78da3b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b334;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149e404f0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_PunchingBag = *(undefined8 *)piVar19;
    uRam0000000149e404e8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b33c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa2c1c6d9);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x16fcef1c) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x16fcef1c);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b33c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001478afa70 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Pushable = *(undefined8 *)piVar19;
    uRam00000001478afa68 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b344:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xcfa7cc9c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x44ed56a6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x44ed56a6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b344;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924f9c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RepPartialCover = *(undefined8 *)piVar19;
    uRam000000014924f9b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b34c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf4bce570);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x7bed3008) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x7bed3008);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b34c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c4e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RepRoundCover = *(undefined8 *)piVar19;
    uRam000000014929c4d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b354:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9edae9ae);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x49be96d9) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x49be96d9);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b354;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014924fa20 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RepCoverInsideProp = *(undefined8 *)piVar19;
    uRam000000014924fa18 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b35c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x2c386657);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1b4cb499)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1b4cb499) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b35c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c5a0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RetainBespokeCoverWhenFragged = *(undefined8 *)piVar19;
    uRam000000014929c598 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b364:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa2b8ee29);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1f2ba9d0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1f2ba9d0) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b364;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00e10 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RobberyCabinetItem = *(undefined8 *)piVar19;
    uRam0000000147f00e08 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b36c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x74ed478c);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x7be59315)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x7be59315) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x2f7e8a2a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7f002c1f)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7f002c1f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b36c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c34a90 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RobberyElement = *(undefined8 *)piVar19;
    uRam0000000147c34a88 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b374:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x4e315f1b);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x176b1112)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x176b1112) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b374;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148763320 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RobberyOfferItem = *(undefined8 *)piVar19;
    uRam0000000148763318 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b37c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x3b696cbe);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x76fb47e9)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x76fb47e9) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b37c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001489681d0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RotateLights = *(undefined8 *)piVar19;
    uRam00000001489681c8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b384:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd59a3156);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4c3c4964) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4c3c4964);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b384;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148ef7c50 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RailwayCrossingSignal = *(undefined8 *)piVar19;
    uRam0000000148ef7c48 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b38c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x726b38bd);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x151539aa)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x151539aa) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b38c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f563e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DBControlRoom = *(undefined8 *)piVar19;
    uRam0000000147f563d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b394:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xc32a7d0e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x71a7be38)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x71a7be38) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b394;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492ab510 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SafeAreaScriptedInteractable = *(undefined8 *)piVar19;
    uRam00000001492ab508 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b39c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1d48dcc2);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x84e915a)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x84e915a) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b39c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499ff070 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractable = *(undefined8 *)piVar19;
    uRam00000001499ff068 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3a4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb3d3484a);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x24367e02) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x24367e02);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3a4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499a9ef0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SecurityLight = *(undefined8 *)piVar19;
    uRam00000001499a9ee8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3ac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1 & 0x2806d8;
      uVar25 = (ulonglong)uVar8;
      uVar13 = (ulonglong)(uVar8 * 0x30);
      piVar15 = (int *)((longlong)piRam000000014999e790 + uVar13);
      iVar23 = *(int *)((longlong)piRam000000014999e790 + uVar13);
      if ((iVar23 != -0x3ddd969e) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x3ddd969e);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3ac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148d41ce0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SecurityLightDeactivateLong = *(undefined8 *)piVar19;
    uRam0000000148d41cd8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3b4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa0bea45e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5ad3d516) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5ad3d516);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3b4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148d41cc0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SecurityLightDeactivateMedium = *(undefined8 *)piVar19;
    uRam0000000148d41cb8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3bc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xe6df32b3);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x61381511)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x61381511) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x14057519);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5c46df45) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5c46df45);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3bc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148d41d00 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SecurityLightDoubleRange = *(undefined8 *)piVar19;
    uRam0000000148d41cf8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3c4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x25ab2949);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x7387a902) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x7387a902);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3c4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148d41d20 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SecurityLightHalfRange = *(undefined8 *)piVar19;
    uRam0000000148d41d18 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3cc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1 & 0x477d7e;
      uVar25 = (ulonglong)uVar8;
      uVar13 = (ulonglong)(uVar8 * 0x30);
      piVar15 = (int *)((longlong)piRam000000014999e790 + uVar13);
      iVar23 = *(int *)((longlong)piRam000000014999e790 + uVar13);
      if ((iVar23 != 0) && (iVar23 != 0x6681d067)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x6681d067) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3cc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147f00e50 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractionTracking = *(undefined8 *)piVar19;
    uRam0000000147f00e48 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3d4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xd3e1627);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3b998a33)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3b998a33) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3d4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147bd79f0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractionIgnoreRt = *(undefined8 *)piVar19;
    uRam0000000147bd79e8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3dc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x78241d0f);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1dcf0d1a)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1dcf0d1a) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3dc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147bd7a30 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractionIgnorePowerGrid = *(undefined8 *)piVar19;
    uRam0000000147bd7a28 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3e4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa75b4c29);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2cac77e6)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2cac77e6) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3e4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147bd79d0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractionCheckVisibility = *(undefined8 *)piVar19;
    uRam0000000147bd79c8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3ec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xedc7cfb0);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x15b8aa6f)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x15b8aa6f) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3ec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147bd7a10 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ScriptedInteractionInvalidateOnEmitterDamaged = *(undefined8 *)piVar19;
    uRam0000000147bd7a08 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3f4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x809a476e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x43b83946)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x43b83946) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3f4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a62780 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_CameraTightSpace = *(undefined8 *)piVar19;
    uRam0000000149a62778 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b3fc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9bec4109);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x1856a697) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x1856a697);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b3fc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001477be940 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ShouldNotBeDestroyedWithWaypointRecordingPlaybacks = *(undefined8 *)piVar19;
    uRam00000001477be938 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b404:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xfe35a763);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3a6b19a9)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3a6b19a9) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b404;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9dd00 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SportsAmbientProjectileGolf = *(undefined8 *)piVar19;
    uRam0000000149a9dcf8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b40c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x20563bbc);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2930c690) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2930c690);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b40c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9dd20 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SportsAmbientProjectileGolfFrag = *(undefined8 *)piVar19;
    uRam0000000149a9dd18 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b414:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x6862b0d1);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x72dae741)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x72dae741) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b414;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9dcb0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SportsTargetBasketball = *(undefined8 *)piVar19;
    uRam0000000149a9dca8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b41c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x532b8ea9);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x4d20ac7d) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x4d20ac7d);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b41c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9dcd0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SportsTargetGolfHole = *(undefined8 *)piVar19;
    uRam0000000149a9dcc8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b424:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x7c8313f5);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2d1c5029) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2d1c5029);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b424;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149188660 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SportsMiniGolfCourse = *(undefined8 *)piVar19;
    uRam0000000149188658 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b42c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x410f2acc);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x4fb73a02)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x4fb73a02) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b42c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492516c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_Sprinkler = *(undefined8 *)piVar19;
    uRam00000001492516b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b434:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xa63e453b);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x7bb5f727)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x7bb5f727) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b434;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001499fee60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_SupportBoneAttachedScenarios = *(undefined8 *)piVar19;
    uRam00000001499fee58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b43c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xdd19af3c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x2a5e5b38) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x2a5e5b38);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b43c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c32f60 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DisableImpactsWhileInScenarioUse = *(undefined8 *)piVar19;
    uRam0000000147c32f58 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b444:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xa25e145b);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x559892ba) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x559892ba);
      }
      uVar25 = (ulonglong)(uVar8 & 0x26f0f02e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x49d8ba93) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x49d8ba93);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b444;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148ef9990 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IgnoreClipProbeObstructions = *(undefined8 *)piVar19;
    uRam0000000148ef9988 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b44c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xaaf183c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x3c07e2ff)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x3c07e2ff) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b44c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014875dcc0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IgnoreBrokenAttachment = *(undefined8 *)piVar19;
    uRam000000014875dcb8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b454:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x5d85c8dc);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x79c7fa0d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x79c7fa0d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b454;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492ab2c0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UseBoundCenterForPortalTracking = *(undefined8 *)piVar19;
    uRam00000001492ab2b8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b45c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x6d320984);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x1664898d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x1664898d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b45c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149251070 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UseForHardCover = *(undefined8 *)piVar19;
    uRam0000000149251068 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b464:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xde9a161e);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x33fa4cb9) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x33fa4cb9);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b464;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001492513e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UseParentSkeleton = *(undefined8 *)piVar19;
    uRam00000001492513d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b46c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xf9a7d130);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x756b2950) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x756b2950);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b46c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147c27ff0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UsesAABBForEntityBounds = *(undefined8 *)piVar19;
    uRam0000000147c27fe8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b474:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x40edaabe);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x2b7cb54a)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x2b7cb54a) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0xb4feb191);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x6209c9a7) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x6209c9a7);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b474;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247ee0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UsesMultiEntityBounds = *(undefined8 *)piVar19;
    uRam0000000149247ed8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b47c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0xb87230e3);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x6a8967fd)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x6a8967fd) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0xd6f5f544);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x64f44db4)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x64f44db4) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b47c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001490904b0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionFragParts = *(undefined8 *)piVar19;
    uRam00000001490904a8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b484:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x168d10cf);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x639c4d38) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x639c4d38);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b484;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001490904d0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_InteractionFragOnlyParts = *(undefined8 *)piVar19;
    uRam00000001490904c8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b48c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x61ec7491);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x55934b5d)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x55934b5d) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b48c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247e90 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NavClimbableGate = *(undefined8 *)piVar19;
    uRam0000000149247e88 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b494:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x7a2747c0);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x14dfc832) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x14dfc832);
      }
      uVar25 = (ulonglong)(uVar8 & 0x58df92d7);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x71261735) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x71261735);
      }
      uVar25 = (ulonglong)(uVar8 & 0x42c6ac13);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x69f5a579) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x69f5a579);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b494;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247ec0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NavNoStepOver = *(undefined8 *)piVar19;
    uRam0000000149247eb8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b49c:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x21c0c501);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x38cf5a41) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x38cf5a41);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b49c;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149251400 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_RenderIntoHeightMap = *(undefined8 *)piVar19;
    uRam00000001492513f8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4a4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x695ebe1c);
      if ((piRam000000014999e790[uVar25 * 0xc] != 0) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0x5f77567c)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0x5f77567c) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != 0);
      }
      uVar25 = (ulonglong)(uVar8 & 0x2e2c3bff);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x393b350c) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x393b350c);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4a4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000148f05d70 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IgnoreDirtZone = *(undefined8 *)piVar19;
    uRam0000000148f05d68 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4ac:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x95d0dd6c);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5604d2f) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5604d2f);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4ac;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014929c540 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ForceIncludeInNavmeshExport = *(undefined8 *)piVar19;
    uRam000000014929c538 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4b4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar8 = uRam000000014999e788 - 1;
      uVar25 = (ulonglong)(uVar8 & 0x34b572fd);
      if ((piRam000000014999e790[uVar25 * 0xc] != -0x39296999) &&
         (piRam000000014999e790[uVar25 * 0xc] != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          if (piRam000000014999e790[uVar25 * 0xc] == 0) break;
        } while (piRam000000014999e790[uVar25 * 0xc] != -0x39296999);
      }
      uVar25 = (ulonglong)(uVar8 & 0xb9ac2116);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x68815def) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uVar8);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x68815def);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4b4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014a94f950 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_IsScissorLift = *(undefined8 *)piVar19;
    uRam000000014a94f948 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4bc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb5838262);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2de33975)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2de33975) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4bc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001478b01e0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_TreatAsExplosiveForFoMoHighlight = *(undefined8 *)piVar19;
    uRam00000001478b01d8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4c4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xb343c89d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x3c614504) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x3c614504);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4c4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014856f180 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_UnderShelter = *(undefined8 *)piVar19;
    uRam000000014856f178 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4cc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x1b3fb05d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x36188568)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x36188568) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4cc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam000000014a94f970 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_FerrisWheel = *(undefined8 *)piVar19;
    uRam000000014a94f968 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4d4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x608ed9d);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x72ac5284) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x72ac5284);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4d4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147efdd80 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DiscoveryDoorBlipOverridePositionCenter = *(undefined8 *)piVar19;
    uRam0000000147efdd78 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4dc:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x56f6f259);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2cd84d48)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2cd84d48) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4dc;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000147efdda0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_DiscoveryDoorBlipOverridePositionHandle = *(undefined8 *)piVar19;
    uRam0000000147efdd98 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4e4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x9f9b22cb);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x5a36572b) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x5a36572b);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4e4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149a9f7b0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_TreatAsWaterCraftForTraversal = *(undefined8 *)piVar19;
    uRam0000000149a9f7a8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4ec:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0xe00aa856);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != -0x144203f1) && (iVar23 != 0)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0) break;
        } while (iVar23 != -0x144203f1);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4ec;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam00000001491acef0 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_ClimbsIgnoreBreakableGlass = *(undefined8 *)piVar19;
    uRam00000001491acee8 = *(undefined8 *)(piVar19 + 2);
    if (uRam000000014999e788 == 0) {
code_r0x00014276b4f4:
      piVar15 = (int *)0x0;
    }
    else {
      uVar25 = (ulonglong)(uRam000000014999e788 - 1 & 0x8dffb3a7);
      piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      iVar23 = piRam000000014999e790[uVar25 * 0xc];
      if ((iVar23 != 0) && (iVar23 != 0x2e69b84c)) {
        do {
          uVar25 = (ulonglong)
                   ((int)(uVar25 * 0x30 + 0x30 >> 4) * -0x55555555 & uRam000000014999e788 - 1);
          iVar23 = piRam000000014999e790[uVar25 * 0xc];
          if (iVar23 == 0x2e69b84c) break;
        } while (iVar23 != 0);
        piVar15 = piRam000000014999e790 + uVar25 * 0xc;
      }
      if (iVar23 == 0) goto code_r0x00014276b4f4;
    }
    piVar19 = piVar15 + 4;
    if (piVar15 == (int *)0x0) {
      piVar19 = (int *)0x14aad4060;
    }
    uRam0000000149247f50 = *(undefined8 *)(piVar19 + 4);
    _ModelTagMask_NavNotSignificant = *(undefined8 *)piVar19;
    uRam0000000149247f48 = *(undefined8 *)(piVar19 + 2);
  }
  if (uStack_c8._2_2_ != 0) {
    FUN_1414a5010(plStack_d0);
  }
code_r0x0001427630ff:
  if ((uStack_b8._2_2_ != 0) && (puStack_c0 != (uint *)0x0)) {
    FreeGameMemory();
  }
  return;
code_r0x0001427632d2:
  uVar9 = (uint)uVar13;
  uVar8 = uRam000000014999e788;
  if (uRam000000014999e788 == uVar9) goto code_r0x0001427632e9;
  if (piRam000000014999e790[uVar13 * 0xc] != 0) {
    uVar8 = uVar9;
    goto code_r0x0001427632e9;
  }
  uVar13 = (ulonglong)(uVar9 + 1);
  goto code_r0x0001427632d2;
code_r0x0001427632e9:
  uVar13 = (ulonglong)uVar8;
  goto code_r0x0001427632a8;
code_r0x00014276323f:
  *puVar12 = uVar8;
  uRam000000014999e78c = uRam000000014999e78c + 1;
  for (uVar8 = (int)((ulonglong)((longlong)puVar12 - (longlong)piVar15) >> 4) * -0x55555555;
      uVar21 != uVar8; uVar8 = uVar8 + 1) {
    if (piVar15[(ulonglong)uVar8 * 0xc] != 0) {
      uVar21 = uVar8;
      break;
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  uVar13 = (ulonglong)uVar21;
  piVar19 = piVar15 + uVar13 * 0xc + 4;
  *(undefined8 *)piVar19 = uVar11;
  *(undefined8 *)(piVar19 + 2) = uVar32;
  piVar19[4] = 0;
  piVar19[5] = 0;
code_r0x0001427632a8:
  puVar16 = puVar16 + 1;
  *(ulonglong *)(piVar15 + uVar13 * 0xc + (ulonglong)(uVar10 >> 6) * 2 + 4) =
       *(ulonglong *)(piVar15 + uVar13 * 0xc + (ulonglong)(uVar10 >> 6) * 2 + 4) |
       1L << (uVar25 & 0x3f);
  if (puVar16 == puVar1) goto code_r0x0001427632f4;
  goto code_r0x000142763187;
code_r0x00014276373b:
  uVar10 = (uint)uVar13;
  if (uRam000000014999e778 == uVar10) goto code_r0x000142763754;
  if (plRam000000014999e780[uVar13 * 6] != 0) {
    uVar8 = uVar10;
    goto code_r0x000142763754;
  }
  uVar13 = (ulonglong)(uVar10 + 1);
  goto code_r0x00014276373b;
code_r0x000142763754:
  uVar13 = (ulonglong)uVar8;
  goto code_r0x000142763757;
code_r0x00014276377b:
  *plVar14 = lVar4;
  uRam000000014999e77c = uRam000000014999e77c + 1;
  for (uVar10 = (int)((ulonglong)((longlong)plVar14 - (longlong)plVar17) >> 4) * -0x55555555;
      uVar8 != uVar10; uVar10 = uVar10 + 1) {
    if (plVar17[(ulonglong)uVar10 * 6] != 0) {
      uVar8 = uVar10;
      break;
    }
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    auVar31 = ZEXT1664(auVar31._0_16_);
    auVar33 = ZEXT1664(auVar33._0_16_);
    auVar34 = ZEXT1664(auVar34._0_16_);
    auVar35 = ZEXT1664(auVar26);
    FUN_1455db994();
    auVar26 = auVar35._0_16_;
  }
  uVar13 = (ulonglong)uVar8;
  *(undefined1 (*) [16])(plVar17 + uVar13 * 6 + 2) = auVar34._0_16_;
  *(longlong *)((undefined1 (*) [16])(plVar17 + uVar13 * 6 + 2))[1] = 0;
code_r0x000142763757:
  plVar22 = plVar22 + 3;
  *(undefined1 (*) [16])(plVar17 + uVar13 * 6 + 2) = auVar26;
  plVar17[uVar13 * 6 + 4] = uVar25;
  if (plVar22 == plStack_b0) goto code_r0x0001427637f5;
  goto code_r0x0001427633a6;
}

