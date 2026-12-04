/* 0x144fc2180 | high confidence
 * Selects the name-hash callback from the specified 88-byte registry descriptor and dispatches with the supplied string.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Selects the name-hash callback from the specified 88-byte registry descriptor and dispatches with
   the supplied string.
   Identification: high (reviewed) */

uint HashNameForRegistry(uint registry,char *name)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar2;
  
  UNRECOVERED_JUMPTABLE = *(code **)(lRam00000001499fed18 + 0x28 + (ulonglong)registry * 0x58);
  if (UNRECOVERED_JUMPTABLE == HashGameNameUnseeded) {
    if (name == (char *)0x0) {
      return 0;
    }
    uVar2 = AccumulateNormalizedGameNameHash(name,0);
    return (uVar2 * 9 >> 0xb ^ uVar2 * 9) * 0x8001;
  }
  if (UNRECOVERED_JUMPTABLE != (code *)&UNK_144fc2270) {
                    /* WARNING: Could not recover jumptable at 0x000144fc21bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(name);
    return uVar2;
  }
  if (name == (char *)0x0) {
    return 0;
  }
  uVar2 = 0;
  cVar1 = *name;
  while (cVar1 != '\0') {
    name = name + 1;
    uVar2 = ((int)cVar1 + uVar2) * 0x401;
    uVar2 = uVar2 >> 6 ^ uVar2;
    cVar1 = *name;
  }
  return (uVar2 * 9 >> 0xb ^ uVar2 * 9) * 0x8001;
}

