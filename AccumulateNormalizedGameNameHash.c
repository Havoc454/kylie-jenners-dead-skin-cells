/* 0x144fc21f0 | high confidence
 * Folds ASCII uppercase and backslash through a 256-byte table and mixes each byte. An initial double quote selects quoted-string processing.
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Folds ASCII uppercase and backslash through a 256-byte table and mixes each byte. An initial
   double quote selects quoted-string processing.
   Identification: high (reviewed) */

uint AccumulateNormalizedGameNameHash(char *name,uint seed)

{
  byte bVar1;
  uint uVar2;
  
  if (name == (char *)0x0) {
    return 0;
  }
  bVar1 = *name;
  if (bVar1 == 0x22) {
    while( true ) {
      name = name + 1;
      bVar1 = *name;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      uVar2 = (seed + (byte)(&UNK_1465b23b0)[bVar1]) * 0x401;
      seed = uVar2 >> 6 ^ uVar2;
    }
  }
  else {
    while (bVar1 != 0) {
      name = name + 1;
      uVar2 = ((byte)(&UNK_1465b23b0)[bVar1] + seed) * 0x401;
      seed = uVar2 >> 6 ^ uVar2;
      bVar1 = *name;
    }
  }
  return seed;
}

