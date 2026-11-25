
uint __thiscall CGxDeviceD3d_IssueEndUnlessArmed(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return 0;
  }
  CGxDeviceD3d_CreateQueryIfAbsent(param_2);
  piVar1 = (int *)*param_2;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_2[1] == 0) {
      uVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,2);
    }
    uVar2 = (uint)(uVar2 == 0);
  }
  return uVar2;
}

