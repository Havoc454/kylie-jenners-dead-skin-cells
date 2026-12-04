/* 0x144dd12e0 | high confidence
 * Virtual method at slot +0x80. Looks up the model tag record and tests for an intersection with the requested 192-bit mask.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Virtual method at slot +0x80. Looks up the model tag record and tests for an intersection with
   the requested 192-bit mask.
   Identification: high (reviewed) */

bool ModelHasAnyTag(void *model,ulonglong *requestedMask)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  undefined1 auVar8 [16];
  undefined1 auVar9 [64];
  
  lVar2 = JumpTo_144e8f440_144e8f430((longlong)model + 0x10,uRam000000014999e7ac);
  if (lVar2 == 0) {
    bVar5 = false;
  }
  else {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar8 = *(undefined1 (*) [16])requestedMask;
      auVar9 = ZEXT1664(auVar8);
      auVar6 = *(undefined1 (*) [16])(lVar2 + 0x10);
      auVar7 = ZEXT1664(auVar6);
      uVar4 = *(ulonglong *)(lVar2 + 0x20);
      uVar3 = requestedMask[2];
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        auVar8 = auVar9._0_16_;
        auVar6 = auVar7._0_16_;
      }
    }
    else {
      auVar8 = *(undefined1 (*) [16])requestedMask;
      auVar6 = *(undefined1 (*) [16])(lVar2 + 0x10);
      uVar4 = *(ulonglong *)(lVar2 + 0x20);
      uVar3 = requestedMask[2];
    }
    auVar1._4_4_ = auVar8._4_4_ & auVar6._4_4_;
    auVar1._0_4_ = auVar8._0_4_ & auVar6._0_4_;
    auVar1._8_4_ = auVar8._8_4_ & auVar6._8_4_;
    auVar1._12_4_ = auVar8._12_4_ & auVar6._12_4_;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar3 & uVar4 ^ uRam000000014aad4070;
    auVar8 = vpor_avx(auVar8,auVar1 ^ auRam000000014aad4060);
    bVar5 = auVar8 != (undefined1  [16])0x0;
  }
  return bVar5;
}

