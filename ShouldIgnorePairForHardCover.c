/* 0x1405cfe90 | medium confidence
 * Resolves two entities and checks IgnoreForHardCover on both after rejecting missing entities and disallowed states.
 */

/* Resolves two entities and checks IgnoreForHardCover on both after rejecting missing entities and
   disallowed states.
   Identification: medium (reviewed) */

bool ShouldIgnorePairForHardCover(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  void *entity;
  void *entity_00;
  
  entity = (void *)FUN_144dd0bd0();
  entity_00 = (void *)FUN_144dd0bd0(param_2);
  if (entity_00 == (void *)0x0 || entity == (void *)0x0) {
    bVar4 = false;
  }
  else {
    cVar1 = FUN_145316a30(entity);
    cVar2 = FUN_145316a30(entity_00);
    bVar4 = false;
    if ((cVar1 == '\0') && (cVar2 == '\0')) {
      bVar3 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_IgnoreForHardCover);
      bVar4 = EntityHasAnyModelTag(entity_00,(ulonglong *)&ModelTagMask_IgnoreForHardCover);
      bVar4 = bVar4 && bVar3;
    }
  }
  return bVar4;
}

