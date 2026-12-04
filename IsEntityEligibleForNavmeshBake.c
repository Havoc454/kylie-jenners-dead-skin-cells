/* 0x1401e0da0 | medium confidence
 * Returns false for NoBakeInNavMesh models, then applies additional entity, type and registry checks before accepting an untagged candidate.
 */

/* Returns false for NoBakeInNavMesh models, then applies additional entity, type and registry
   checks before accepting an untagged candidate.
   Identification: medium (reviewed) */

ulonglong IsEntityEligibleForNavmeshBake(longlong param_1)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong unaff_RSI;
  undefined7 uVar4;
  longlong *plVar5;
  bool bVar6;
  longlong lStack_20;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))
                    (*(longlong **)(param_1 + 0x20),&ModelTagMask_NoBakeInNavMesh);
  if (cVar1 == '\0') {
    uVar2 = *(uint *)(param_1 + 0xcc);
    if ((~uVar2 & 0x3fffff) == 0) {
      if (*(char *)(param_1 + 0x30) == '\x04') {
        unaff_RSI = 0;
        cVar1 = FUN_1401e0ed0(*(undefined4 *)(param_1 + 0x9c),0);
        if (cVar1 != '\0') goto code_r0x0001401e0e30;
      }
      uVar2 = *(uint *)(param_1 + 0xb4) >> 1 & 0x1f;
      unaff_RSI = CONCAT71((int7)(unaff_RSI >> 8),uVar2 != 5 && uVar2 != 8);
      goto code_r0x0001401e0e30;
    }
    lVar3 = FUN_144da24a0(0x14a024230,uVar2);
    if (lVar3 != 0) {
      uVar4 = (undefined7)(unaff_RSI >> 8);
      unaff_RSI = CONCAT71(uVar4,1);
      if ((*(byte *)(lVar3 + 0x25) & 1) == 0) goto code_r0x0001401e0e30;
      cVar1 = FUN_1401e0fb0(uVar2);
      if (cVar1 != '\0') {
        FUN_140769af0(&lStack_20,uVar2);
        if (((ulonglong)uRam00000001477be8b8 != 0) && (lStack_20 != 0)) {
          uVar2 = uRam00000001477be8b8 - 1 & (uint)lStack_20;
          bVar6 = plRam00000001477be8b0[uVar2] == 0;
          if ((!bVar6) && (plRam00000001477be8b0[uVar2] != lStack_20)) {
            plVar5 = plRam00000001477be8b0 + uVar2;
            do {
              plVar5 = plVar5 + 1;
              if (plVar5 == plRam00000001477be8b0 + uRam00000001477be8b8) {
                plVar5 = plRam00000001477be8b0;
              }
              bVar6 = *plVar5 == 0;
            } while (!bVar6 && *plVar5 != lStack_20);
          }
          if (!bVar6) {
            unaff_RSI = CONCAT71(uVar4,1);
            goto code_r0x0001401e0e30;
          }
        }
      }
    }
  }
  unaff_RSI = 0;
code_r0x0001401e0e30:
  return unaff_RSI & 0xffffffff;
}

