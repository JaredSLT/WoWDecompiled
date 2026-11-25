
void __fastcall lua_setgcthreshold(int param_1,uint param_2)

{
  if (param_2 < 0x400000) {
    *(uint *)(*(int *)(param_1 + 0x10) + 0x24) = param_2 << 10;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = 0xffffffff;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
    return;
  }
  return;
}

