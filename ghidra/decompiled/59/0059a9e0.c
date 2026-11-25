
void __fastcall CGxDeviceOpenGl_Clear3890ReleasePair(int param_1)

{
  int *piVar1;
  
  CGxDevice_VtableBcClear3890();
  piVar1 = *(int **)(param_1 + 0x3a64);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a64) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3a60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a60) = 0;
  }
  return;
}

