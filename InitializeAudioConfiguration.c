/* 0x1425a4e10 | high confidence
 * Stores the supplied context values, constructs the audioconfig.dat path when configuration is uninitialized, and invokes the driver and engine settings readers.
 */

/* Stores the supplied context values, constructs the audioconfig.dat path when configuration is
   uninitialized, and invokes the driver and engine settings readers.
   Identification: high (reviewed) */

void InitializeAudioConfiguration(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_88 [128];
  
  uRam0000000149ab3c80 = param_1;
  uRam0000000149ab3c88 = param_2;
  uRam000000014aa31ce0 = param_1;
  uRam000000014aa31ce8 = param_2;
  FUN_145f0bf80();
  if (cRam0000000149ab80f0 == '\0') {
    Call_144e4cc60_14550f720(auStack_88,&UNK_14677af96,0x14aa412e8,0x14aa413e8);
    FUN_145e13790(auStack_88);
    ReadAudioDriverSettings();
    ReadAudioEngineSettings();
  }
  FUN_141e73fb0();
  return;
}

