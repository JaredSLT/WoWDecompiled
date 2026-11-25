
int __fastcall luaD_protectedparser(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 8);
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  local_14 = param_2;
  iVar3 = luaD_rawrunprotected(&local_14);
  local_10 = luaM_realloc_(local_c,0,s_E__build_buildWoW_ENGINE_SOURCE__00871720,0x1e7);
  local_c = 0;
  if (iVar3 != 0) {
    luaD_seterrorobj(*(int *)(param_1 + 0x1c) + (iVar2 - iVar1));
  }
  return iVar3;
}

