
char * __fastcall Lua_lstrlib_match_capture(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  iVar2 = Lua_lstrlib_check_capture();
  uVar1 = *(uint *)(param_1 + 0x14 + iVar2 * 8);
  if (uVar1 <= (uint)(*(int *)(param_1 + 4) - (int)param_2)) {
    bVar6 = true;
    uVar3 = uVar1;
    pcVar4 = *(char **)(param_1 + 0x10 + iVar2 * 8);
    pcVar5 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      return param_2 + uVar1;
    }
  }
  return (char *)0x0;
}

