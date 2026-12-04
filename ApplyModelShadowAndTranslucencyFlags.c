/* 0x1435a2790 | high confidence
 * Tests five model tags and updates flag bytes at 0x12b and 0x12c. NeedsLargeAreaShadowSample sets its bit only on a match.
 */

/* Tests five model tags and updates flag bytes at 0x12b and 0x12c. NeedsLargeAreaShadowSample sets
   its bit only on a match.
   Identification: high (reviewed) */

void ApplyModelShadowAndTranslucencyFlags(longlong param_1,longlong *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x80))(param_2,&ModelTagMask_SelfShadowingModel);
  *(byte *)(param_1 + 299) = *(byte *)(param_1 + 299) & 0xdf | cVar1 << 5;
  cVar1 = (**(code **)(*param_2 + 0x80))(param_2,&ModelTagMask_NeedsLargeAreaShadowSample);
  if (cVar1 != '\0') {
    *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) | 0x20;
  }
  cVar1 = (**(code **)(*param_2 + 0x80))(param_2,&ModelTagMask_ThickTranslucencyShadowOverride);
  *(byte *)(param_1 + 299) = *(byte *)(param_1 + 299) & 0x7f | cVar1 << 7;
  cVar1 = (**(code **)(*param_2 + 0x80))(param_2,&ModelTagMask_ThinTranslucencyShadowBias);
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xfb | cVar1 << 2;
  cVar1 = (**(code **)(*param_2 + 0x80))(param_2,&ModelTagMask_TranslucencySkipRoomIdCheck);
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xf7 | cVar1 << 3;
  return;
}

