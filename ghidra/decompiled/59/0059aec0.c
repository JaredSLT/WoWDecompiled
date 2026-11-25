
undefined4 __thiscall CGxDeviceD3d_QueryDataSizeOrPoll(int param_1,int *param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return 0;
  }
  CGxDeviceD3d_CreateQueryIfAbsent(param_2);
  param_2 = (int *)*param_2;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,0,0,0);
      *param_4 = (uint)(iVar1 == 0);
    }
    return 0;
  }
  uVar2 = (**(code **)(*param_2 + 0x14))(param_2);
  *param_4 = uVar2;
  return 1;
}

