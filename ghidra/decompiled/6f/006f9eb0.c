
int __fastcall luaF_newLclosure(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = luaM_realloc_(0,param_2 * 4 + 0x24,s_E__build_buildWoW_ENGINE_SOURCE__00871a7c,0x27);
  luaC_link(6);
  *(undefined1 *)(iVar2 + 6) = 0;
  *(undefined4 *)(iVar2 + 0x10) = *param_3;
  *(undefined4 *)(iVar2 + 0x14) = param_3[1];
  *(undefined4 *)(iVar2 + 0x18) = param_3[2];
  uVar1 = param_3[3];
  *(char *)(iVar2 + 7) = (char)param_2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return iVar2;
}

