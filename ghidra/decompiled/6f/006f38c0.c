
void __thiscall lua_pushvfstring(int param_1,undefined4 param_2)

{
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  luaO_pushvfstring(param_2);
  return;
}

