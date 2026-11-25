
undefined4 __fastcall CGxDeviceD3d_GetCapsOrDisplayMode(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = CGxDeviceD3d__ILoadD3dLib();
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_1 + 0x38a4);
    iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,0,1,param_1 + 0x38ac);
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0x3a30) == 0) {
        piVar1 = *(int **)(param_1 + 0x38a4);
        iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0,&local_14);
        if (iVar2 < 0) goto LAB_005992f4;
        *(undefined4 *)(param_1 + 0x3a24) = local_14;
        *(undefined4 *)(param_1 + 0x3a28) = local_10;
        *(undefined4 *)(param_1 + 0x3a2c) = local_c;
        *(undefined4 *)(param_1 + 0x3a30) = local_8;
      }
      return 1;
    }
  }
LAB_005992f4:
  CGxDeviceD3d_ReleaseResourcesAndFreeLib();
  return 0;
}

