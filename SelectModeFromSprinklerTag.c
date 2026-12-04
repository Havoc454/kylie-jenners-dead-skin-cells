/* 0x1402a6600 | high confidence
 * Returns 3 for a non-null model with the Sprinkler tag and 2 otherwise. The meaning of these mode values is unresolved.
 */

/* Returns 3 for a non-null model with the Sprinkler tag and 2 otherwise. The meaning of these mode
   values is unresolved.
   Identification: high (reviewed) */

undefined8 SelectModeFromSprinklerTag(longlong *param_1)

{
  char cVar1;
  
  if ((param_1 == (longlong *)0x0) ||
     (cVar1 = (**(code **)(*param_1 + 0x80))(param_1,&ModelTagMask_Sprinkler), cVar1 == '\0')) {
    return 2;
  }
  return 3;
}

