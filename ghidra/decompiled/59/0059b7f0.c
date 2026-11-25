
int __fastcall GxExt_MatchSpaceSeparatedToken(char *param_1,char *param_2)

{
  char cVar1;
  uint3 uVar3;
  int iVar2;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  cVar1 = *param_1;
  uVar3 = 0;
  while( true ) {
    if (cVar1 == '\0') {
      return (uint)uVar3 << 8;
    }
    iVar2 = SStr_CmpNI(param_1,param_2,~uVar4 - 1);
    uVar3 = (uint3)((uint)iVar2 >> 8);
    if (iVar2 == 0) break;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      if (cVar1 == ' ') goto LAB_0059b833;
      pcVar5 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar1 = *pcVar5;
    }
    cVar1 = *param_1;
    while (cVar1 == ' ') {
LAB_0059b833:
      pcVar5 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar1 = *pcVar5;
    }
    cVar1 = *param_1;
  }
  return 1;
}

