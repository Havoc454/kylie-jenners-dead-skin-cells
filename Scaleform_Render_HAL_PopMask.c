/* 0x140c2f6e0 | high confidence
 * Emits the HAL::PopMask profiling label, decrements the active mask stack, releases the associated entry and updates render state.
 */

/* Emits the HAL::PopMask profiling label, decrements the active mask stack, releases the associated
   entry and updates render state.
   Identification: high (reviewed) */

void Scaleform_Render_HAL_PopMask(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  
  cVar3 = FUN_14538a1f0(param_1,8);
  if (cVar3 == '\0') {
    return;
  }
  plVar4 = (longlong *)(**(code **)(*param_1 + 0x118))(param_1);
  (**(code **)(*plVar4 + 8))(plVar4,7,&UNK_1467805ca);
  lVar1 = param_1[0x36];
  lVar7 = param_1[0x35];
  if (*(int *)(lVar7 + -0x2c + lVar1 * 0x340) != 0) {
    cVar3 = (**(code **)(*param_1 + 0x2c8))(param_1);
    if (cVar3 != '\0') {
      lVar7 = lVar7 + lVar1 * 0x340;
      uVar5 = *(int *)(lVar7 + -0x2c) - 1;
      *(uint *)(lVar7 + -0x2c) = uVar5;
      lVar1 = *(longlong *)(lVar7 + -0x28);
      if (*(char *)(*(longlong *)(lVar1 + (ulonglong)uVar5 * 0x28) + 0x30) == '\x01') {
        if (uVar5 == 0) {
          *(byte *)((longlong)param_1 + 0x214) = *(byte *)((longlong)param_1 + 0x214) & 0x7f;
        }
        if (*(longlong *)(lVar7 + -0x20) != 0) {
          lVar1 = lVar1 + (ulonglong)uVar5 * 0x28;
          plVar2 = *(longlong **)(lVar1 + 8);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x28))(plVar2,0);
            if (*(longlong **)(lVar1 + 8) != (longlong *)0x0) {
              (**(code **)(**(longlong **)(lVar1 + 8) + 0x10))();
            }
            *(undefined8 *)(lVar1 + 8) = 0;
          }
        }
      }
      if (*(char *)(lVar7 + -0xf) == '\x01') {
        iVar8 = *(int *)(lVar7 + -0x2c);
        if (iVar8 == 0) {
          uVar6 = 1;
          iVar8 = 0;
        }
        else {
          uVar6 = 6;
        }
        (**(code **)(*param_1 + 0x2c0))(param_1,uVar6,iVar8);
      }
      else if (*(char *)(lVar7 + -0xd) == '\x01') {
        (**(code **)(*param_1 + 0x2c0))(param_1,1,0);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000140c2f7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x10))(plVar4,7);
  return;
}

