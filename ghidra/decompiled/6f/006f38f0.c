
void lua_pushfstring(int param_1)

{
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  luaO_pushvfstring(&stack0x0000000c);
  return;
}

