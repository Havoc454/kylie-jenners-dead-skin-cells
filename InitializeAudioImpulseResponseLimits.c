/* 0x145c0cab0 | medium confidence
 * Initializes audio state and uses the MaxNumIrLoadRequests, MaxIRsPerTypeToSubmit and MaxTailIRsToAssign keys to populate limits, including a console-dependent variant.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Initializes audio state and uses the MaxNumIrLoadRequests, MaxIRsPerTypeToSubmit and
   MaxTailIRsToAssign keys to populate limits, including a console-dependent variant.
   Identification: medium (reviewed) */

void InitializeAudioImpulseResponseLimits(void)

{
  bool bVar1;
  undefined8 ***pppuVar2;
  undefined8 ***pppuStack_28;
  longlong lStack_20;
  
  FUN_1417ae840(0x149e52040,0x98f1ce80);
  FUN_145271bd0(0x149e52048,0x81841dec);
  FUN_145271bd0(0x149e52080,0x63b487d2);
  FUN_145271bd0(0x149e520b8,0xc0ad8b02);
  uRam0000000149e52210 = 0xc;
  uRam0000000149e52208 = 0x80000000c;
  FUN_14079e350(0x149e52228,&UNK_14677b1e3);
  FUN_14079e350(0x149e52238,&UNK_14677a6dd);
  FUN_14079e350(0x149e52218,&UNK_14677f650);
  uRam0000000149e52274 = 0;
  if (cRam0000000149e52227 < '\0') {
    lStack_20 = CONCAT17(cRam0000000149e52227,CONCAT52(uRam0000000149e52222,uRam0000000149e52220));
    pppuStack_28 = pppuRam0000000149e52218;
  }
  else {
    FUN_1401bd1f0(&pppuStack_28,pppuRam0000000149e52218,uRam0000000149e52220);
  }
  FUN_141a66930(&pppuStack_28,&UNK_146788273,3);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    FUN_141a66930(&pppuStack_28,&UNK_1467877cf,3);
    uRam0000000149e52281 = 1;
  }
  pppuVar2 = pppuStack_28;
  if (pppuStack_28 == (undefined8 ***)0x0) {
    pppuVar2 = (undefined8 ***)&UNK_14678d1bb;
  }
  if (lStack_20 < 0) {
    pppuVar2 = &pppuStack_28;
  }
  FUN_145821ae0(pppuVar2,0x149e52208);
  FUN_1403c9020(&pppuStack_28);
  if (cRam0000000149e52237 < '\0') {
    lStack_20 = CONCAT17(cRam0000000149e52237,CONCAT52(uRam0000000149e52232,uRam0000000149e52230));
    pppuStack_28 = pppuRam0000000149e52228;
  }
  else {
    FUN_1401bd1f0(&pppuStack_28,pppuRam0000000149e52228,uRam0000000149e52230);
  }
  FUN_141a66930(&pppuStack_28,&UNK_146788273,3);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    FUN_141a66930(&pppuStack_28,&UNK_1467877cf,3);
    uRam0000000149e52281 = 1;
  }
  pppuVar2 = pppuStack_28;
  if (pppuStack_28 == (undefined8 ***)0x0) {
    pppuVar2 = (undefined8 ***)&UNK_14678d1bb;
  }
  if (lStack_20 < 0) {
    pppuVar2 = &pppuStack_28;
  }
  FUN_145821ae0(pppuVar2,0x149e5220c);
  FUN_1403c9020(&pppuStack_28);
  if (cRam0000000149e52247 < '\0') {
    lStack_20 = CONCAT17(cRam0000000149e52247,CONCAT52(uRam0000000149e52242,uRam0000000149e52240));
    pppuStack_28 = pppuRam0000000149e52238;
  }
  else {
    FUN_1401bd1f0(&pppuStack_28,pppuRam0000000149e52238,uRam0000000149e52240);
  }
  FUN_141a66930(&pppuStack_28,&UNK_146788273,3);
  bVar1 = IsXboxSeriesSMode();
  if (bVar1) {
    FUN_141a66930(&pppuStack_28,&UNK_1467877cf,3);
    uRam0000000149e52281 = 1;
  }
  pppuVar2 = (undefined8 ***)&UNK_14678d1bb;
  if (pppuStack_28 != (undefined8 ***)0x0) {
    pppuVar2 = pppuStack_28;
  }
  if (lStack_20 < 0) {
    pppuVar2 = &pppuStack_28;
  }
  FUN_145821ae0(pppuVar2,0x149e52210);
  FUN_1403c9020(&pppuStack_28);
  uRam0000000149e52270 = 0;
  uRam0000000149e52268 = 0;
  uRam0000000149e52280 = 1;
  uRam0000000149e521c0 = _DAT_145fc6ed8;
  uRam0000000149e521c4 = _DAT_145fc6ed8;
  uRam0000000149e521c8 = _DAT_145fc6ed8;
  uRam0000000149e521cc = _DAT_145fc6ed8;
  uRam0000000149e521d0 = _DAT_145fc6ed8;
  uRam0000000149e521d4 = _DAT_145fc6ed8;
  uRam0000000149e521d8 = _DAT_145fc6ed8;
  uRam0000000149e521dc = _DAT_145fc6ed8;
  uRam0000000149e52180 = _DAT_145fc6ed8;
  uRam0000000149e52184 = _DAT_145fc6ed8;
  uRam0000000149e52188 = _DAT_145fc6ed8;
  uRam0000000149e5218c = _DAT_145fc6ed8;
  uRam0000000149e52190 = _DAT_145fc6ed8;
  uRam0000000149e52194 = _DAT_145fc6ed8;
  uRam0000000149e52198 = _DAT_145fc6ed8;
  uRam0000000149e5219c = _DAT_145fc6ed8;
  uRam0000000149e521e0 = _DAT_145fc6ed8;
  uRam0000000149e521e4 = _DAT_145fc6ed8;
  uRam0000000149e521e8 = _DAT_145fc6ed8;
  uRam0000000149e521ec = _DAT_145fc6ed8;
  uRam0000000149e521a0 = _DAT_145fc6ed8;
  uRam0000000149e521a4 = _DAT_145fc6ed8;
  uRam0000000149e521a8 = _DAT_145fc6ed8;
  uRam0000000149e521ac = _DAT_145fc6ed8;
  uRam0000000149e521f0 = _UNK_146181650;
  uRam0000000149e521f8 = _UNK_146181658;
  uRam0000000149e52200 = 0x32e9be04dd5167d3;
  auRam0000000149e52248 = ZEXT832(0);
  FUN_141dfd0b0();
  return;
}

