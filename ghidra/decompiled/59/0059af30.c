
bool __thiscall CGxDeviceD3d_PollQueryData(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xf2c) == 0) {
    return false;
  }
  param_2 = (int *)*param_2;
  if (param_2 != (int *)0x0) {
    do {
      iVar2 = *param_2;
      uVar1 = (**(code **)(iVar2 + 0x14))(param_2,1);
      iVar2 = (**(code **)(iVar2 + 0x1c))(param_2,param_3,uVar1);
    } while (iVar2 == 1);
    return iVar2 == 0;
  }
  return false;
}

