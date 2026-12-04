/* 0x144e8f2f0 | high confidence
 * ANDs the supplied mask with the resolved entity mask across all three 64-bit words and compares the result with the empty mask.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDs the supplied mask with the resolved entity mask across all three 64-bit words and compares
   the result with the empty mask.
   Identification: high (reviewed) */

bool EntityHasAnyModelTag(void *entity,ulonglong *requestedMask)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  ulonglong uVar3;
  ulonglong uVar4;
  longlong unaff_GS_OFFSET;
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  
  pauVar2 = (undefined1 (*) [16])ResolveEntityModelTagMask(entity);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    auVar7 = *(undefined1 (*) [16])requestedMask;
    auVar8 = ZEXT1664(auVar7);
    auVar5 = *pauVar2;
    auVar6 = ZEXT1664(auVar5);
    uVar4 = *(ulonglong *)pauVar2[1];
    uVar3 = requestedMask[2];
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      auVar7 = auVar8._0_16_;
      auVar5 = auVar6._0_16_;
    }
  }
  else {
    auVar7 = *(undefined1 (*) [16])requestedMask;
    auVar5 = *pauVar2;
    uVar4 = *(ulonglong *)pauVar2[1];
    uVar3 = requestedMask[2];
  }
  auVar1._4_4_ = auVar7._4_4_ & auVar5._4_4_;
  auVar1._0_4_ = auVar7._0_4_ & auVar5._0_4_;
  auVar1._8_4_ = auVar7._8_4_ & auVar5._8_4_;
  auVar1._12_4_ = auVar7._12_4_ & auVar5._12_4_;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar3 & uVar4 ^ uRam000000014aad4070;
  auVar7 = vpor_avx(auVar7,auVar1 ^ auRam000000014aad4060);
  return auVar7 != (undefined1  [16])0x0;
}

