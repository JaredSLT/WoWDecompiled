
void CGxPool_ReleaseAndClearFlag(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) == 2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  CGxDeviceOpenGl_Pool_ClearFlag1c();
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 8) == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    else if (*(int *)(param_1 + 8) == 1) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)(param_1 + 0x14) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

