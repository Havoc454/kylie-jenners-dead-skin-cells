/* 0x14055e570 | medium confidence
 * Evaluates model and entity filters. On its final fallback a ForceIncludeInNavmeshExport match clears the exclusion result.
 */

/* Evaluates model and entity filters. On its final fallback a ForceIncludeInNavmeshExport match
   clears the exclusion result.
   Identification: medium (reviewed) */

bool ShouldExcludeEntityFromNavmeshExport(void *param_1,char *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  
  lVar1 = *(longlong *)((longlong)param_1 + 0x20);
  if (lVar1 != 0) {
    cVar2 = FUN_14055e620(lVar1);
    if (cVar2 != '\0') {
      return true;
    }
    cVar2 = FUN_14055e640(param_1);
    *param_2 = cVar2;
    cVar3 = JumpTo_144f40610_144f40600(*(undefined4 *)((longlong)param_1 + 0x9c));
    if (((cVar3 == '\0') && ((~*(uint *)(lVar1 + 0x50) & 0xc00000) != 0 && cVar2 == '\0')) &&
       (((*(byte *)(lVar1 + 0x9a) & 0x7f) != 2 ||
        (cVar2 = JumpTo_1409d7c60_14055ec70
                           (*(undefined4 *)(lRam00000001492e3560 + 0x1ca68),
                            *(undefined8 *)(lRam00000001492e3560 + 0x1ca70),
                            *(undefined8 *)(lVar1 + 0x60)), cVar2 != '\0')))) {
      bVar4 = EntityHasAnyModelTag(param_1,(ulonglong *)&ModelTagMask_ForceIncludeInNavmeshExport);
      return !bVar4;
    }
  }
  return false;
}

