/* 0x1443342c0 | high confidence
 * Resolves an entity and returns true only when it has the SportsTargetGolfHole tag.
 */

/* Resolves an entity and returns true only when it has the SportsTargetGolfHole tag.
   Identification: high (reviewed) */

undefined8 IsResolvedGolfHoleTarget(void)

{
  bool bVar1;
  void *entity;
  undefined7 extraout_var;
  
  entity = (void *)FUN_144efd290();
  if (entity != (void *)0x0) {
    bVar1 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_SportsTargetGolfHole);
    if (bVar1) {
      return CONCAT71(extraout_var,1);
    }
  }
  return 0;
}

