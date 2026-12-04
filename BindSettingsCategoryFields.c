/* 0x145a44800 | medium confidence
 * Passes eight named categories and offsets 0xcc through 0xe8 to a common binding helper, sets the completion bit and invokes the object's virtual finalizer.
 */

/* Passes eight named categories and offsets 0xcc through 0xe8 to a common binding helper, sets the
   completion bit and invokes the object's virtual finalizer.
   Identification: medium (reviewed) */

void BindSettingsCategoryFields(longlong *param_1)

{
  FUN_141cea9d0();
  FUN_141cea950(param_1,0xc889caf0,0xcc,&UNK_146780e5c);
  FUN_141cea950(param_1,0xf25926c0,0xd0,&UNK_146780e78);
  FUN_141cea950(param_1,0xc1fb8633,0xd4,&UNK_146780e3c);
  FUN_141cea950(param_1,0x3e4cd285,0xd8,&UNK_146780e00);
  FUN_141cea950(param_1,0xd15d8415,0xdc,&UNK_146780e4c);
  FUN_141cea950(param_1,0x1ef4a954,0xe0,&UNK_146780e2e);
  FUN_141cea950(param_1,0x4ca13ed1,0xe4,&UNK_146780e86);
  FUN_141cea950(param_1,0xf0b731c9,0xe8,&UNK_146780e0f);
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
                    /* WARNING: Could not recover jumptable at 0x000145a448ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}

