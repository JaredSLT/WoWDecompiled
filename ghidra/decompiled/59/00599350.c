
bool __thiscall CGxDeviceD3d_CheckTextureFormat(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38a4) + 0x28))
                    (*(int **)(param_1 + 0x38a4),0,1,*(undefined4 *)(param_1 + 0x3a44),param_2,3,
                     param_3);
  return iVar1 == 0;
}

