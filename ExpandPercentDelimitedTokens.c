/* 0x14555cb80 | high confidence
 * Scans the input for percent-delimited names, looks up their hashes in a replacement table and writes a bounded null-terminated result.
 */

/* Scans the input for percent-delimited names, looks up their hashes in a replacement table and
   writes a bounded null-terminated result.
   Identification: high (reviewed) */

void ExpandPercentDelimitedTokens(char *param_1,char *param_2)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    lVar6 = 0xff;
    pcVar7 = (char *)0x0;
    do {
      if (cVar2 == '%') {
        if (pcVar7 == (char *)0x0) {
          *param_2 = '%';
          pcVar7 = param_2;
          goto code_r0x00014555cba3;
        }
        if (pcVar7 + 1 == param_2) {
code_r0x00014555cc42:
          pcVar7 = (char *)0x0;
        }
        else {
          *param_2 = '\0';
          uVar3 = HashNormalizedGameName(pcVar7 + 1,0);
          if (uRam0000000147528598 != 0) {
            for (puVar4 = *(uint **)(lRam0000000147528590 +
                                    ((ulonglong)uVar3 % (ulonglong)uRam0000000147528598) * 8);
                puVar4 != (uint *)0x0; puVar4 = *(uint **)(puVar4 + 4)) {
              if (uVar3 == *puVar4) {
                uVar1 = *(undefined8 *)(puVar4 + 2);
                lVar5 = Import_strlen_145f407f0(uVar1);
                strncpy(pcVar7,uVar1,param_2 + (lVar6 - (longlong)pcVar7));
                lVar6 = (longlong)(param_2 + (lVar6 - (longlong)pcVar7)) - lVar5;
                param_2 = pcVar7 + lVar5;
                goto code_r0x00014555cc42;
              }
            }
          }
          pcVar7 = (char *)0x0;
        }
      }
      else {
        *param_2 = cVar2;
code_r0x00014555cba3:
        param_2 = param_2 + 1;
        lVar6 = lVar6 + -1;
      }
      param_1 = param_1 + 1;
      cVar2 = *param_1;
    } while ((cVar2 != '\0') && (lVar6 != 0));
  }
  *param_2 = '\0';
  return;
}

