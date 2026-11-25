
undefined4 __thiscall Return_Field410_Copy_420_And_41c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x420);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x41c);
  }
  return *(undefined4 *)(param_1 + 0x410);
}

