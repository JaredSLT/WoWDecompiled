
void __fastcall
luaV_Arith(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = luaV_tonumber();
  if ((iVar3 == 0) || (iVar4 = luaV_tonumber(), iVar4 == 0)) {
    iVar3 = luaV_call_binTM(param_4,param_2,param_5);
    if (iVar3 == 0) {
      luaG_aritherror(param_4);
    }
  }
  else {
    switch(param_5) {
    case 5:
      *param_2 = 3;
      param_2[1] = DAT_00ceeac0;
      *(double *)(param_2 + 2) = *(double *)(iVar4 + 8) + *(double *)(iVar3 + 8);
      return;
    case 6:
      *param_2 = 3;
      param_2[1] = DAT_00ceeac0;
      *(double *)(param_2 + 2) = *(double *)(iVar3 + 8) - *(double *)(iVar4 + 8);
      return;
    case 7:
      *param_2 = 3;
      param_2[1] = DAT_00ceeac0;
      *(double *)(param_2 + 2) = *(double *)(iVar4 + 8) * *(double *)(iVar3 + 8);
      return;
    case 8:
      *param_2 = 3;
      param_2[1] = DAT_00ceeac0;
      *(double *)(param_2 + 2) = *(double *)(iVar3 + 8) / *(double *)(iVar4 + 8);
      return;
    case 9:
      piVar5 = (int *)luaH_getstr();
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*piVar5 != 6) {
        luaG_runerror(param_1,s____pow_______operator__is_not_a_f_00871a1c);
      }
      luaV_callTMres(iVar3,iVar4);
      puVar2 = *(undefined4 **)(param_1 + 8);
      param_2 = (undefined4 *)((int)param_2 + (*(int *)(param_1 + 0x1c) - iVar1));
      *param_2 = *puVar2;
      param_2[1] = puVar2[1];
      param_2[2] = puVar2[2];
      param_2[3] = puVar2[3];
      if (puVar2[1] == 0) {
        param_2[1] = DAT_00ceeac0;
        return;
      }
      if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = puVar2[1];
        return;
      }
    }
  }
  return;
}

