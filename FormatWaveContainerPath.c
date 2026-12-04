/* 0x140048ba0 | high confidence
 * Resolves the wave root for the supplied name, falls back to the configured WaveRootPath, then formats the root and name with an .awc extension into the destination buffer.
 */

/* Resolves the wave root for the supplied name, falls back to the configured WaveRootPath, then
   formats the root and name with an .awc extension into the destination buffer.
   Identification: high (reviewed) */

void FormatWaveContainerPath(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_128 [256];
  
  puVar2 = (undefined8 *)FUN_1420cde40(param_3);
  puVar4 = (undefined8 *)0x14a9240c0;
  if (puVar2 != (undefined8 *)0x0) {
    puVar4 = puVar2;
  }
  uVar1 = *puVar4;
  uVar3 = FUN_140643cd0();
  FUN_14128ba10(uVar3,auStack_128,0x100,uVar1,&UNK_14678d1bb,0);
  Call_144e4cc60_144fcb2d0(param_1,param_2,&UNK_1467854ea,auStack_128,param_3);
  return;
}

