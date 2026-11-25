
void __thiscall C3Vector_ResetSpanAndResizeZero(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0xac) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = 1;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  if (*(int *)(param_1 + 0x11c) != 0) {
    do {
      TrivialScalarDeletingDtor(0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x11c));
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x23c) != 0) {
    puVar1 = (undefined4 *)(param_1 + 300);
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar2 < *(uint *)(param_1 + 0x23c));
  }
  C3Vector_ResizeToCount(0);
  CImVector_ResizeToCount(0);
  return;
}

