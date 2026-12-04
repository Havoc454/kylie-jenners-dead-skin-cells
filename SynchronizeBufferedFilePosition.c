/* 0x140006410 | medium confidence
 * Synchronizes the device and stream offsets, resets the buffer counters and invokes the device flush operation on success.
 */

/* Synchronizes the device and stream offsets, resets the buffer counters and invokes the device
   flush operation on success.
   Identification: medium (reviewed) */

void SynchronizeBufferedFilePosition(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)((longlong)param_1 + 0x24) == 0) {
    if (iVar1 != 0) {
      bVar2 = (**(code **)(*(longlong *)*param_1 + 0x198))
                        ((longlong *)*param_1,param_1[1],param_1[2]);
      uVar3 = bVar2 - 1;
      goto code_r0x000140006441;
    }
  }
  else if (*(int *)((longlong)param_1 + 0x24) != iVar1) {
    lVar4 = (**(code **)(*(longlong *)*param_1 + 0x80))
                      ((longlong *)*param_1,param_1[1],(longlong)iVar1 + param_1[3],0);
    if (lVar4 == -1) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (uint)lVar4 & 0x7fffffff;
    }
    goto code_r0x000140006441;
  }
  uVar3 = 0;
code_r0x000140006441:
  param_1[3] = param_1[3] + (longlong)*(int *)(param_1 + 4);
  param_1[4] = 0;
  if (uVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014000646b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_1 + 0xb0))((longlong *)*param_1,param_1[1]);
    return;
  }
  return;
}

