
void __fastcall lua_pushcclosure(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  iVar1 = luaF_newCclosure();
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  iVar2 = param_3 * 0x10;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3 * -0x10;
  if (param_3 != 0) {
    puVar4 = (undefined4 *)((param_3 + 1) * 0x10 + iVar1);
    do {
      iVar2 = iVar2 + -0x10;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2);
      puVar4[-4] = *puVar3;
      puVar4[-3] = puVar3[1];
      puVar4[-2] = puVar3[2];
      puVar4[-1] = puVar3[3];
      if ((puVar3[1] != 0) && (DAT_00ceeac4 != 0)) {
        DAT_00ceeac0 = puVar3[1];
      }
      param_3 = param_3 + -1;
      puVar4 = puVar4 + -4;
    } while (param_3 != 0);
  }
  puVar4 = *(undefined4 **)(param_1 + 8);
  *puVar4 = 6;
  iVar2 = DAT_00ceeac0;
  puVar4[2] = iVar1;
  puVar4[1] = iVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

