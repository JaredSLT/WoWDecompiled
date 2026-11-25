
int __fastcall ParseFixedPoint16FromSpan(uint *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int local_c;
  
  pcVar6 = (char *)*param_1;
  iVar5 = 0;
  if (param_2 <= pcVar6) {
    return 0;
  }
  cVar2 = *pcVar6;
  iVar7 = 1;
  if (cVar2 == '-') {
    pcVar6 = pcVar6 + 1;
  }
  if (*pcVar6 != '.') {
    iVar5 = ParseSignedDecimalFromSpan();
    iVar5 = iVar5 << 0x10;
  }
  iVar4 = 0;
  local_c = 0;
  if (pcVar6 < param_2) {
    if ((*pcVar6 == '.') && (pcVar1 = pcVar6 + 1, pcVar1 < param_2)) {
      cVar3 = *pcVar1;
      pcVar6 = pcVar1;
      while ((byte)(cVar3 - 0x30U) < 10) {
        if (iVar7 < 10000000) {
          iVar4 = (uint)(byte)(cVar3 - 0x30U) + iVar4 * 10;
          iVar7 = iVar7 * 10;
          local_c = iVar4;
        }
        pcVar6 = pcVar6 + 1;
        if (param_2 <= pcVar6) break;
        cVar3 = *pcVar6;
      }
    }
    if ((pcVar6 + 1 < param_2) && ((*pcVar6 == 'e' || (*pcVar6 == 'E')))) {
      iVar7 = ParseSignedDecimalFromSpan();
      param_3 = param_3 + iVar7;
      iVar4 = local_c;
      pcVar6 = pcVar6 + 1;
    }
  }
  if (param_3 < 1) {
    if (param_3 < 0) {
      param_3 = -param_3;
      do {
        iVar5 = iVar5 / 10;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else {
    do {
      iVar4 = iVar4 * 10;
      iVar5 = iVar5 * 10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (iVar4 != 0) {
    iVar7 = FT_DivFixShift16();
    iVar5 = iVar5 + iVar7;
  }
  if (cVar2 == '-') {
    iVar5 = -iVar5;
  }
  *param_1 = (uint)pcVar6;
  return iVar5;
}

