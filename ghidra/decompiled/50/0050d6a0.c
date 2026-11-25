
void __thiscall Vec3_CopyPointZeroSide(int param_1,undefined4 *param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2[1];
  *(undefined4 *)(param_1 + 0x10) = param_2[2];
  thunk_Vec3_StoreZeroSideAndCross(param_3);
  return;
}

