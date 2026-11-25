
void __fastcall thunk_LightRec_Unlink64(int param_1)

{
  if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 100) = *(undefined4 *)(param_1 + 0x68);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 100) = *(undefined4 *)(param_1 + 100);
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}

