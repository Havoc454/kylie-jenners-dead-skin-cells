/* 0x1457682c0 | medium confidence
 * Builds two field descriptor lists including AmbientObjectiveId, TaskState, ActivationTime and IsUnlocked, then combines the results of both handlers.
 */

/* Builds two field descriptor lists including AmbientObjectiveId, TaskState, ActivationTime and
   IsUnlocked, then combines the results of both handlers.
   Identification: medium (reviewed) */

byte ProcessAmbientObjectiveTaskFields(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 auStack_e8 [2];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 auStack_b8 [2];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  auStack_b8[0] = 0x18;
  uStack_b0 = FUN_144f66800(0xb,&UNK_146784d74);
  uStack_a8 = 0;
  uStack_a0 = 0xc;
  uStack_98 = FUN_144f66800(0xb,&UNK_146781bea);
  uStack_90 = 0;
  uStack_88 = 0xc;
  uStack_80 = FUN_144f66800(0xb,&UNK_146784d4f);
  uStack_78 = 0;
  uStack_70 = 0xc;
  uStack_68 = FUN_144f66800(0xb,&UNK_146781c8b);
  uStack_60 = 0;
  uStack_58 = 0xc;
  uStack_50 = FUN_144f66800(0xb,&UNK_146782983);
  uStack_48 = 0;
  bVar1 = Call_145768420_1457683f0(param_1,auStack_b8,param_2);
  auStack_e8[0] = 0x18;
  uStack_e0 = FUN_144f66800(0xb,&UNK_146784cd2);
  uStack_d8 = 0;
  uStack_d0 = 0xc;
  uStack_c8 = FUN_144f66800(0xb,&UNK_1467849ef);
  uStack_c0 = 0;
  bVar2 = Call_145768420_145768490(param_1,auStack_e8,param_2);
  return bVar2 & bVar1;
}

