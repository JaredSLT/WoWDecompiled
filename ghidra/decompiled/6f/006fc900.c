
void __thiscall
luaM_growaux(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_2;
  iVar2 = iVar1 * 2;
  if (iVar2 < 4) {
    iVar3 = 4;
  }
  else {
    iVar3 = iVar2;
    if ((param_4 / 2 <= iVar1) && (iVar3 = param_4, param_4 + -4 <= iVar1)) {
      luaG_runerror(param_1,param_5);
      iVar3 = iVar2;
    }
  }
  luaM_realloc_(*param_2 * param_3,iVar3 * param_3,s_E__build_buildWoW_ENGINE_SOURCE__00871cc4,0x3e);
  *param_2 = iVar3;
  return;
}

