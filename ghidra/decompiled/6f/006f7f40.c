
void __fastcall luaV_settable(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  do {
    if (*param_2 == 5) {
      iVar1 = param_2[2];
      piVar2 = (int *)luaV_settable_tableindexisnil(param_3);
      if (((*piVar2 != 0) || ((*(byte *)(*(int *)(iVar1 + 8) + 6) & 2) != 0)) ||
         (piVar3 = (int *)luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x84)),
         piVar3 == (int *)0x0)) {
        *piVar2 = *param_4;
        piVar2[1] = param_4[1];
        piVar2[2] = param_4[2];
        piVar2[3] = param_4[3];
        if (param_4[1] == 0) {
          return;
        }
        if (DAT_00ceeac4 == 0) {
          return;
        }
        DAT_00ceeac0 = param_4[1];
        return;
      }
    }
    else {
      piVar3 = (int *)luaT_gettmbyobj(1);
      if (*piVar3 == 0) {
        luaG_typeerror(s_index_0087197c);
      }
    }
    if (*piVar3 == 6) {
      luaV_callTM(param_2,param_3,param_4);
      return;
    }
    local_8 = local_8 + 1;
    param_2 = piVar3;
  } while (local_8 < 0x65);
  luaG_runerror(param_1,s_loop_in_settable_00871984);
  return;
}

