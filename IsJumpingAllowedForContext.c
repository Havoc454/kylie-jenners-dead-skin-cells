/* 0x1440df180 | medium confidence
 * Checks context flags and an entity condition, then rejects the jump when the secondary tag lookup matches DisableJumping.
 */

/* Checks context flags and an entity condition, then rejects the jump when the secondary tag lookup
   matches DisableJumping.
   Identification: medium (reviewed) */

undefined8 IsJumpingAllowedForContext(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  undefined4 uStack_c;
  
  if (((*(byte *)(param_1 + 0x441) & 1) == 0) && ((*(byte *)(param_1 + 0x443) & 0x10) == 0)) {
    if ((lRam000000014ab56e38 == *(longlong *)(param_1 + 0x450)) &&
       (((lVar2 = FUN_144da6540(*(undefined4 *)(*(longlong *)(param_1 + 0x450) + 0x9c)), lVar2 != 0
         && (*(longlong *)(lVar2 + 0x1080) != 0)) &&
        ((*(byte *)(*(longlong *)(lVar2 + 0x1080) + 0x1c) & 0xe) != 0)))) {
      return 0;
    }
    cVar1 = FUN_1409f5600();
    if (cVar1 == '\0') {
      uStack_c = *(undefined4 *)(*(longlong *)(param_1 + 0x450) + 0xa0);
      cVar1 = FUN_1409f55b0(&uStack_c,&ModelTagMask_DisableJumping);
      if (cVar1 != '\0') {
        return 0;
      }
    }
  }
  return 1;
}

