
int __fastcall luaF_newCclosure(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = luaM_realloc_(0,(param_2 + 1) * 0x10,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x1e);
  luaC_link(6);
  *(char *)(iVar1 + 7) = (char)param_2;
  *(undefined1 *)(iVar1 + 6) = 1;
  return iVar1;
}

