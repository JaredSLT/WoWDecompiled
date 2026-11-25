
bool __thiscall CGxDeviceD3d_CheckDepthFormat(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38a4) + 0x28))
                    (*(int **)(param_1 + 0x38a4),0,1,*(undefined4 *)(param_1 + 0x3a44),2,1,param_2);
  if (iVar1 < 0) {
    return false;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38a4) + 0x30))
                    (*(int **)(param_1 + 0x38a4),0,1,*(undefined4 *)(param_1 + 0x3a44),
                     *(undefined4 *)(param_1 + 0x3a44),param_2);
  return -1 < iVar1;
}

