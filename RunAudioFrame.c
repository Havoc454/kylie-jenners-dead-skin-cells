/* 0x1425a57b0 | high confidence
 * Starts audioFrameTimer, advances frame counters and timing, invokes the audio update callback and stops the timer. Its software pacing path computes the time left in a 15 ms interval.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Starts audioFrameTimer, advances frame counters and timing, invokes the audio update callback and
   stops the timer. Its software pacing path computes the time left in a 15 ms interval.
   Identification: high (reviewed) */

void RunAudioFrame(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  float fVar6;
  NamedStopwatch NStack_30;
  
  if (cRam000000014aa414f4 == '\x01') {
    JumpTo_1400569f0_1402a1be0(uRam000000014aa414f8,1);
    cRam000000014aa414f5 = '\x01';
  }
  InitializeNamedStopwatch(&NStack_30,"audioFrameTimer");
  StartStopwatchInterval(&NStack_30);
  if (((*(char *)((longlong)plRam000000014a924088 + 0x3cdfa) == '\x01') &&
      ((*(byte *)((longlong)plRam000000014a924088 + 0x3cdfd) & 1) != 0)) &&
     (cRam000000014aa414f5 == '\x01')) {
    (**(code **)(*plRam000000014a924088 + 0x58))();
    (**(code **)(*plRam000000014a924088 + 0x60))();
  }
  FUN_1402250e0();
  iRam000000014764b6b8 = iRam000000014764b6b8 + 1;
  iRam0000000149ab3c70 = iRam0000000149ab3c70 + 1;
  iRam000000014aa31c30 = iRam000000014aa31c34;
  uRam000000014aa31c3c = *(uint *)(plRam000000014a924088 + 0x2a9);
  iVar3 = (int)((ulonglong)uRam000000014aa31c3c * 0x55555555 >> 0x1c);
  fRam000000014aa31c38 = (float)(uint)(iVar3 - iRam000000014aa31c34) * _DAT_146159ec4;
  iRam000000014aa31c34 = iVar3;
  if (cRam000000014aa31c50 == '\x01') {
    if (cRam000000014aa31c51 != '\0') goto code_r0x0001425a58c5;
    cVar5 = '\x01';
    uRam000000014aa31c4c = uRam0000000149ce1118;
    uVar4 = 0;
  }
  else {
    if (cRam000000014aa31c51 == '\0') goto code_r0x0001425a58c5;
    cVar5 = '\0';
    uVar4 = uRam000000014aa31c4c;
  }
  FUN_1443b1170(uVar4);
  cRam000000014aa31c51 = cVar5;
code_r0x0001425a58c5:
  FUN_144db7a80();
  FUN_14043b7d0(iRam000000014aa31c34);
  FUN_14000eda0();
  (*pcRam000000014aa412e0)();
  FUN_140536f40();
  FUN_1455aef50();
  FUN_1403e14e0(uRam000000014aa31c3c);
  AccumulateStopwatchInterval(&NStack_30);
  if (cRam000000014aa414f5 == '\x01') {
    if (cRam000000014aa414f4 == '\0') {
      cRam000000014aa414f5 = '\0';
    }
    JumpTo_140007330_144daa220(uRam000000014aa41500,1);
  }
  else {
    fVar6 = PerformanceTicksToMilliseconds(NStack_30.elapsedTicks);
    auVar2 = vminss_avx(ZEXT416((uint)_UNK_14615b980),ZEXT416((uint)(_UNK_14615b980 - fVar6)));
    auVar1 = vcmpss_avx(ZEXT416((uint)(_UNK_14615b980 - fVar6)),ZEXT816(0),1);
    FUN_14092eca0((longlong)(float)(~auVar1._0_4_ & auVar2._0_4_));
  }
  iRam000000014aa31c40 = iRam000000014aa31c40 + 1;
  return;
}

