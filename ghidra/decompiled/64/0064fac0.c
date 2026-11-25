
uint __fastcall SCmd_MatchLongestName(char *param_1,uint param_2,uint param_3)

{
  size_t _MaxCount;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = SStr_Len(param_1);
  uVar3 = 0;
  iVar4 = param_3 + -1;
  param_3 = 0;
  while( true ) {
    if (param_2 == 0) {
      return uVar3;
    }
    _MaxCount = *(size_t *)(param_2 + 0x20);
    if ((iVar4 < (int)_MaxCount) && ((int)_MaxCount <= iVar1)) {
      if ((*(uint *)(param_2 + 8) & 0x100) == 0) {
        iVar2 = Crt_strnicmp(param_2 + 0x10);
      }
      else {
        iVar2 = _strncmp((char *)(param_2 + 0x10),param_1,_MaxCount);
      }
      uVar3 = param_3;
      if (iVar2 == 0) {
        iVar4 = *(int *)(param_2 + 0x20);
        uVar3 = param_2;
        param_3 = param_2;
      }
    }
    param_2 = *(uint *)(param_2 + 4);
    if ((param_2 & 1) != 0) break;
    if (param_2 == 0) {
      return uVar3;
    }
  }
  return uVar3;
}

