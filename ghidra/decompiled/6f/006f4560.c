
int __fastcall lua_newuserdata(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  iVar3 = luaS_newudata();
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 7;
  uVar2 = DAT_00ceeac0;
  puVar1[2] = iVar3;
  puVar1[1] = uVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return iVar3 + 0x10;
}

