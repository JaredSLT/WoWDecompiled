
void __thiscall WorldTextString_StoreScale2cThenRebuild(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0x2c)) {
    *(float *)(param_1 + 0x2c) = param_2;
    WorldTextString_RebuildFromScale2c();
  }
  return;
}

