
void __thiscall MarkField38OnDeleteFlag11(int param_1,undefined4 param_2,byte param_3)

{
  if ((param_3 & 0x11) != 0) {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  return;
}

