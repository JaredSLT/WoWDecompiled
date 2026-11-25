
undefined4 __fastcall
luaV_call_binTM(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  piVar3 = (int *)luaT_gettmbyobj(param_5);
  if (*piVar3 == 0) {
    piVar3 = (int *)luaT_gettmbyobj(param_5);
  }
  if (*piVar3 != 6) {
    return 0;
  }
  luaV_callTMres(param_2,param_3);
  puVar2 = *(undefined4 **)(param_1 + 8);
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + (param_4 - iVar1));
  *puVar4 = *puVar2;
  puVar4[1] = puVar2[1];
  puVar4[2] = puVar2[2];
  puVar4[3] = puVar2[3];
  if (puVar2[1] == 0) {
    puVar4[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar2[1];
    return 1;
  }
  return 1;
}

