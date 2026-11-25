
void __thiscall CGxDeviceD3d_ReleaseRtAndQueries(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  CGxDeviceD3d_EvictTexToField3a68(param_2);
  GfxDev_ReleaseHandle20OnTwoLists(param_2);
  CGxPool_ReleaseChainFlagOrType2(param_2);
  puVar3 = (undefined4 *)(param_1 + 0x3a6c);
  for (iVar2 = 100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  piVar1 = *(int **)(param_1 + 0x3a4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3a50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3a48);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a48) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3a54);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a54) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3a58);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x3a58) = 0;
  }
  CGxDeviceD3d_ReleaseQueryChain2860();
  piVar1 = *(int **)(param_1 + 0x38a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,0);
  }
  return;
}

