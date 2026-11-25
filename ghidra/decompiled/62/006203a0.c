
void __fastcall CEffect_UnlinkAt88(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x88) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x8c);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x88) = *(undefined4 *)(param_1 + 0x88);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  return;
}

