
void __fastcall lua_concat(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  if (1 < param_2) {
    luaV_concat((*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc) >> 4) + -1);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2 * -0x10 + 0x10;
    return;
  }
  if (param_2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    *puVar1 = 4;
    puVar1[1] = DAT_00ceeac0;
    uVar2 = luaS_newlstr(0);
    puVar1[2] = uVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  }
  return;
}

