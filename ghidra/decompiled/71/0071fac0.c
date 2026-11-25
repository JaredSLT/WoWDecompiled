
int __fastcall pcre_regerror(int param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *_Source;
  char *pcVar4;
  int iVar5;
  
  _Source = s_unknown_error_code_00873b1c;
  if (param_1 < 0x12) {
    _Source = (&PTR_DAT_00812280)[param_1];
  }
  uVar2 = 0xffffffff;
  pcVar4 = _Source;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  if ((param_2 == 0) || (uVar3 = 0xffffffff, *(int *)(param_2 + 0xc) == -1)) {
    iVar5 = 0;
  }
  else {
    pcVar4 = s_at_offset_00873b10;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = ~uVar3 + 5;
  }
  if (param_4 != 0) {
    if ((iVar5 != 0) && (iVar5 + uVar2 <= param_4)) {
      Crt_sprintf(param_3,s__s_s__6d_00873b04,_Source,s_at_offset_00873b10,
                   *(undefined4 *)(param_2 + 0xc));
      return iVar5 + uVar2;
    }
    _strncpy(param_3,_Source,param_4 - 1);
    param_3[param_4 - 1] = '\0';
  }
  return iVar5 + uVar2;
}

