
void __fastcall CMissile_UnlinkAt80(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x80) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x84);
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x80) = *(undefined4 *)(param_1 + 0x80);
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}

