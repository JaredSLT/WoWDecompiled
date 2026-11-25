
void __fastcall luaL_argerror(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  undefined1 local_68 [4];
  undefined *local_64;
  char *local_60;
  int local_8;
  
  local_8 = param_2;
  lua_getstack(local_68);
  lua_getinfo(local_68);
  iVar1 = 7;
  bVar3 = true;
  pcVar2 = s_method_00871684;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar3 = *local_60 == *pcVar2;
    local_60 = local_60 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar3);
  if (bVar3) {
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      luaL_error(param_1,s_calling___s__on_bad_self___s__00871664,local_64,param_3);
      return;
    }
  }
  if (local_64 == (undefined *)0x0) {
    local_64 = &DAT_00871638;
  }
  luaL_error(param_1,s_bad_argument___d_to___s____s__00871644,local_8,local_64,param_3);
  return;
}

