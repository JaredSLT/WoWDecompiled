
void __thiscall CLayoutFrame_Set32cReleaseOn328(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x32c) = param_2;
  if (*(int *)(param_1 + 0x328) != 0) {
    thunk_CLayoutFrame_ReleaseAnchors();
  }
  *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) | 1;
  return;
}

