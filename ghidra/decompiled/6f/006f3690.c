
int __fastcall lua_tostring_Index2adr(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Lua_index2adr();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 == 4) {
    return piVar1[2] + 0x10;
  }
  iVar2 = luaV_tostring();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[2] + 0x10;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  return iVar2;
}

