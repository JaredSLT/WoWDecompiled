
void __thiscall MinimapFrame_SetArrowFacing(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x33c) = param_2;
  if (*(int *)(param_1 + 0x338) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x39c) = param_2;
  }
  return;
}

