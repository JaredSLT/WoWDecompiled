
void __fastcall luaD_shrinkCIAndStack(int param_1,int param_2)

{
  if ((((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x28)) / 0x18) * 4 <
       (int)(uint)*(ushort *)(param_1 + 0x2c)) && (0x10 < *(ushort *)(param_1 + 0x2c))) {
    luaD_reallocCI();
  }
  if (((param_2 - *(int *)(param_1 + 0x1c) >> 4) * 4 < *(int *)(param_1 + 0x20)) &&
     (0x5a < *(int *)(param_1 + 0x20))) {
    luaD_reallocstack();
    return;
  }
  return;
}

