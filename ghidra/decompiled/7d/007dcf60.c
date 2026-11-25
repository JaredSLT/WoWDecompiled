
int __fastcall ParseSignedDecimalFromSpan(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_1;
  iVar3 = 0;
  if (pcVar4 < param_2) {
    while ((cVar1 = *pcVar4, 9 < (byte)(cVar1 - 0x30U) && (pcVar4 = pcVar4 + 1, cVar1 != '-'))) {
      if (param_2 <= pcVar4) {
        *param_1 = pcVar4;
        return iVar3;
      }
    }
    if (pcVar4 < param_2) {
      do {
        cVar2 = *pcVar4;
        if (9 < (byte)(cVar2 - 0x30U)) break;
        pcVar4 = pcVar4 + 1;
        iVar3 = (uint)(byte)(cVar2 - 0x30U) + iVar3 * 10;
      } while (pcVar4 < param_2);
      if (cVar1 == '-') {
        iVar3 = -iVar3;
      }
    }
  }
  *param_1 = pcVar4;
  return iVar3;
}

