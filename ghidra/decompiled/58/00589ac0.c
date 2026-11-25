
/* re-device.md: introduced as the function */

int * __fastcall CGxDevice_Create(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    DAT_00c0ed38 = (int *)CGxDeviceOpenGl_New();
  }
  else if (param_1 == 1) {
    DAT_00c0ed38 = (int *)CGxDeviceD3d_New();
  }
  iVar1 = (**(code **)(*DAT_00c0ed38 + 0x20))(param_2,param_3);
  if (iVar1 == 0) {
    if (DAT_00c0ed38 != (int *)0x0) {
      (**(code **)(*DAT_00c0ed38 + 0x18))(1);
    }
    return (int *)0x0;
  }
  return DAT_00c0ed38;
}

