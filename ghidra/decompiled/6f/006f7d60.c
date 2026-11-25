
undefined * __fastcall luaV_gettable_CallIndexTm(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined *puVar2;
  
  if ((*(byte *)(*(int *)(*(int *)(param_2 + 8) + 8) + 6) & 1) == 0) {
    piVar1 = (int *)luaT_gettm(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x80));
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 6) {
        luaV_callTMres(param_2,param_3);
        return *(undefined **)(param_1 + 8);
      }
      puVar2 = (undefined *)luaV_gettable(param_3,param_4);
      return puVar2;
    }
  }
  return &DAT_00811bc0;
}

