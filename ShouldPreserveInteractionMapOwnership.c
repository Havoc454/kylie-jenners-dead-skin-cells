/* 0x141b999a0 | high confidence
 * Accepts the InteractionPreserveMapOwnership tag or bit 48 from a secondary flag lookup.
 */

/* Accepts the InteractionPreserveMapOwnership tag or bit 48 from a secondary flag lookup.
   Identification: high (reviewed) */

bool ShouldPreserveInteractionMapOwnership(void *param_1)

{
  bool bVar1;
  ulonglong uStack_18;
  
  bVar1 = EntityHasAnyModelTag(param_1,(ulonglong *)&ModelTagMask_InteractionPreserveMapOwnership);
  if (bVar1) {
    return true;
  }
  FUN_144fa4df0(&uStack_18,param_1);
  return (uStack_18 >> 0x30 & 1) != 0;
}

