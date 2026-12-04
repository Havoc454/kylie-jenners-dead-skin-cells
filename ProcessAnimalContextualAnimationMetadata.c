/* 0x145979770 | medium confidence
 * Passes the animalcontextualanimations directory, the meta extension and a callback result to the shared metadata handler.
 */

/* Passes the animalcontextualanimations directory, the meta extension and a callback result to the
   shared metadata handler.
   Identification: medium (reviewed) */

void ProcessAnimalContextualAnimationMetadata(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = ReadGlobalU64_146a0b830_1459797b0();
  FUN_141795170(param_1,&UNK_14677bb19,&UNK_146785ca1,uVar1,param_2);
  return;
}

