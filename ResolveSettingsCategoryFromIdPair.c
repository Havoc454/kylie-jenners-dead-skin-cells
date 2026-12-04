/* 0x14324a230 | high confidence
 * Maps the first recognized of two category identifiers to the registry hash of a named settings group such as AudioSetting or CameraSetting. Writes zero if neither matches.
 */

/* Maps the first recognized of two category identifiers to the registry hash of a named settings
   group such as AudioSetting or CameraSetting. Writes zero if neither matches.
   Identification: high (reviewed) */

void ResolveSettingsCategoryFromIdPair(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_2 < -0x1e051bf5) {
    if (-0x4d57e7c0 < param_2) {
      if (param_2 == -0x4d57e7bf) {
        pcVar2 = "CameraSetting";
      }
      else if (param_2 == -0x4799ec01) {
        pcVar2 = "AudioSetting";
      }
      else {
        if (param_2 != -0x42f63a9a) goto code_r0x00014324a31a;
        pcVar2 = "GameplaySetting";
      }
      goto code_r0x00014324a30b;
    }
    if (param_2 == -0x7aaa93b7) {
      pcVar2 = "InputsSetting";
      goto code_r0x00014324a30b;
    }
    if (param_2 == -0x734ee70f) {
      pcVar2 = "DisplaySetting";
      goto code_r0x00014324a30b;
    }
  }
  else {
    if (param_2 < 0x1b243adf) {
      if (param_2 == -0x1e051bf5) {
        pcVar2 = "UISetting";
      }
      else {
        if (param_2 != 0x16c6ca54) goto code_r0x00014324a31a;
        pcVar2 = "GeneralSetting";
      }
    }
    else if (param_2 == 0x1b243adf) {
      pcVar2 = "ControlsSetting";
    }
    else if (param_2 == 0x5926d505) {
      pcVar2 = "AccountSetting";
    }
    else {
      if (param_2 != 0x7a62ca2d) goto code_r0x00014324a31a;
      pcVar2 = "GraphicsSetting";
    }
code_r0x00014324a30b:
    uVar1 = HashNameForRegistry(0,pcVar2);
    if (uVar1 != 0) goto code_r0x00014324a3f6;
  }
code_r0x00014324a31a:
  if (param_3 < -0x1e051bf5) {
    if (-0x4d57e7c0 < param_3) {
      if (param_3 == -0x4d57e7bf) {
        pcVar2 = "CameraSetting";
      }
      else if (param_3 == -0x4799ec01) {
        pcVar2 = "AudioSetting";
      }
      else {
        if (param_3 != -0x42f63a9a) goto code_r0x00014324a3f4;
        pcVar2 = "GameplaySetting";
      }
      goto code_r0x00014324a3e9;
    }
    if (param_3 == -0x7aaa93b7) {
      pcVar2 = "InputsSetting";
      goto code_r0x00014324a3e9;
    }
    if (param_3 == -0x734ee70f) {
      pcVar2 = "DisplaySetting";
      goto code_r0x00014324a3e9;
    }
  }
  else {
    if (param_3 < 0x1b243adf) {
      if (param_3 == -0x1e051bf5) {
        pcVar2 = "UISetting";
      }
      else {
        if (param_3 != 0x16c6ca54) goto code_r0x00014324a3f4;
        pcVar2 = "GeneralSetting";
      }
    }
    else if (param_3 == 0x1b243adf) {
      pcVar2 = "ControlsSetting";
    }
    else if (param_3 == 0x5926d505) {
      pcVar2 = "AccountSetting";
    }
    else {
      if (param_3 != 0x7a62ca2d) goto code_r0x00014324a3f4;
      pcVar2 = "GraphicsSetting";
    }
code_r0x00014324a3e9:
    uVar1 = HashNameForRegistry(0,pcVar2);
    if (uVar1 != 0) goto code_r0x00014324a3f6;
  }
code_r0x00014324a3f4:
  uVar1 = 0;
code_r0x00014324a3f6:
  *param_1 = uVar1;
  return;
}

