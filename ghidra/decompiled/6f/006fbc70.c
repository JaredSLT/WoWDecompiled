
undefined4 __fastcall lua_getinfo(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  if (*param_2 == '>') {
    iVar2 = *(int *)(param_1 + 8);
    if (*(int *)(iVar2 + -0x10) != 6) {
      luaG_runerror(param_1,s_value_for__lua_getinfo__is_not_a_00871bb0);
    }
    uVar4 = ldebug_auxgetinfo(param_3,iVar2 + -0x10,0);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
  }
  else if (*(int *)(param_3 + 0x5c) == 0) {
    ldebug_info_tailcall();
  }
  else {
    piVar1 = (int *)(*(int *)(param_1 + 0x28) + *(int *)(param_3 + 0x5c) * 0x18);
    uVar4 = ldebug_auxgetinfo(param_3,*piVar1 + -0x10,piVar1);
  }
  pcVar3 = _strchr(param_2,0x66);
  if (pcVar3 != (char *)0x0) {
    if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
      luaD_growstack();
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  }
  return uVar4;
}

