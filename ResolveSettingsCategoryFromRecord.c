/* 0x143248bb0 | high confidence
 * Tests six identifier fields in priority order at offsets 4, 0x14, 0x18, 8, 0x10 and 0x0c. Writes the first recognized settings category hash or zero.
 */

/* Tests six identifier fields in priority order at offsets 4, 0x14, 0x18, 8, 0x10 and 0x0c. Writes
   the first recognized settings category hash or zero.
   Identification: high (reviewed) */

void ResolveSettingsCategoryFromRecord(int *param_1,longlong param_2)

{
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_14324a170(&iStack_1c,*(undefined4 *)(param_2 + 4));
  if (iStack_1c == 0) {
    ResolveSettingsCategoryFromIdPair
              (&iStack_20,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
    iStack_1c = iStack_20;
    if (iStack_20 == 0) {
      FUN_14324a400(&iStack_24,*(undefined4 *)(param_2 + 8));
      iStack_1c = iStack_24;
      if (iStack_24 == 0) {
        FUN_14324a400(&iStack_28,*(undefined4 *)(param_2 + 0x10));
        iStack_1c = iStack_28;
        if (iStack_28 == 0) {
          FUN_14324a580(&iStack_2c,*(undefined4 *)(param_2 + 0xc));
          iStack_1c = iStack_2c;
        }
      }
    }
  }
  *param_1 = iStack_1c;
  return;
}

