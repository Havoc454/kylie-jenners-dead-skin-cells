/* 0x145dad610 | high confidence
 * Resolves a nonempty reference and returns whether its entity has the ElevatorDoors tag.
 */

/* Resolves a nonempty reference and returns whether its entity has the ElevatorDoors tag.
   Identification: high (reviewed) */

undefined8 IsElevatorDoorReference(longlong *param_1)

{
  bool bVar1;
  void *entity;
  undefined7 extraout_var;
  longlong lStack_10;
  longlong lStack_8;
  
  lStack_10 = *param_1;
  lStack_8 = param_1[1];
  if (((lStack_10 != 0) && (entity = (void *)FUN_14133bbd0(&lStack_10), entity != (void *)0x0)) &&
     (bVar1 = EntityHasAnyModelTag(entity,(ulonglong *)&ModelTagMask_ElevatorDoors), bVar1)) {
    return CONCAT71(extraout_var,1);
  }
  return 0;
}

