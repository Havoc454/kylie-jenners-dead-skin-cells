/* 0x141900c20 | medium confidence
 * TreatAsWaterCraftForTraversal can qualify an entity when the second argument permits it. Type-2 entities can also qualify through another predicate.
 */

/* TreatAsWaterCraftForTraversal can qualify an entity when the second argument permits it. Type-2
   entities can also qualify through another predicate.
   Identification: medium (reviewed) */

undefined8 QualifiesAsWatercraftForTraversal(void *param_1,char param_2)

{
  char extraout_AL;
  bool bVar1;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 uVar3;
  undefined8 uVar2;
  
  if ((param_1 == (void *)0x0) ||
     (((param_2 != '\0' ||
       (bVar1 = EntityHasAnyModelTag
                          (param_1,(ulonglong *)&ModelTagMask_TreatAsWaterCraftForTraversal),
       uVar3 = extraout_var_00, !bVar1)) &&
      ((*(char *)((longlong)param_1 + 0x30) != '\x02' ||
       (FUN_14510e7b0(*(undefined4 *)((longlong)param_1 + 0x9c)), uVar3 = extraout_var,
       extraout_AL == '\0')))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = CONCAT71(uVar3,1);
  }
  return uVar2;
}

