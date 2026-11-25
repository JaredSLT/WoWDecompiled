
void __thiscall CGxDeviceD3d_CreateQueryIfAbsent(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  if (*param_2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1d8))
                      (*(int **)(param_1 + 0x38a8),*(undefined4 *)(&DAT_00809ef4 + param_2[1] * 4),
                       &param_2);
    if (iVar2 == 0) {
      *piVar1 = (int)param_2;
    }
  }
  return;
}

