/* 0x141adcc20 | medium confidence
 * Hashes a name, probes a locked cache, and loads and inserts the missing resource. Several shader setup routines call it by shader name.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Hashes a name, probes a locked cache, and loads and inserts the missing resource. Several shader
   setup routines call it by shader name.
   Identification: medium (reviewed) */

longlong GetOrLoadShaderByName(char *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uStack_12c;
  longlong lStack_128;
  uint uStack_11c;
  
  FUN_144ec6720();
  uStack_12c = HashNormalizedGameName(param_1,0);
  if ((uStack_12c != 0) && (iRam0000000148420aa0 != 0)) {
    uVar5 = (uStack_12c >> 0x10 ^ uStack_12c) * -0x7a143595;
    uVar5 = (uVar5 >> 0xd ^ uVar5) * -0x3d4d51cb;
    uVar3 = (ulonglong)((uVar5 >> 0x10 ^ uVar5) & iRam0000000148420aa0 - 1U);
    uVar5 = *(uint *)(lRam0000000148420aa8 + uVar3 * 8);
    if (uVar5 != uStack_12c && uVar5 != 0) {
      do {
        uVar3 = (ulonglong)((uint)(uVar3 * 8 + 8 >> 3) & iRam0000000148420aa0 - 1U);
        uVar5 = *(uint *)(lRam0000000148420aa8 + uVar3 * 8);
      } while (uVar5 != 0 && uVar5 != uStack_12c);
    }
    if (uVar5 != 0) {
      while (iVar2 = (int)uVar3, iRam0000000148420aa0 != iVar2) {
        if (*(int *)(lRam0000000148420aa8 + uVar3 * 8) != 0) {
          if (iVar2 != iRam0000000148420aa0) {
            uVar3 = (ulonglong)*(uint *)(lRam0000000148420aa8 + 4 + uVar3 * 8);
            lVar4 = CONCAT44(uRam000000014ab83ec4,_DAT_14ab83ec0) + uVar3;
            if (uVar3 == 0) {
              lVar4 = 0;
            }
            goto code_r0x000141adcd5d;
          }
          break;
        }
        uVar3 = (ulonglong)(iVar2 + 1);
      }
    }
  }
  if (cRam000000014760afe0 == '\x01') {
    Call_144e4cc60_144e4cc20(&lStack_128,&UNK_146789e8c,param_1);
    pcVar1 = (code *)swi(3);
    lVar4 = (*pcVar1)();
    return lVar4;
  }
  lVar4 = LoadCompiledShaderResource(param_1,param_2);
  FUN_141d7a1d0(&lStack_128,&uStack_12c);
  iVar2 = 0;
  if (lVar4 != 0) {
    iVar2 = (int)lVar4 - _DAT_14ab83ec0;
  }
  *(int *)(lStack_128 + 4 + (ulonglong)uStack_11c * 8) = iVar2;
code_r0x000141adcd5d:
  FUN_144ec6670();
  return lVar4;
}

