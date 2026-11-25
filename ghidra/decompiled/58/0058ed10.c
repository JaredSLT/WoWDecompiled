
undefined1 __thiscall CGxDeviceOpenGl_LockBufOrClear(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  
  Slot26bc_ClearAndAddA8Return1(param_2,param_3);
  iVar1 = *(int *)(param_2 + 8);
  uVar3 = 1;
  if (*(int *)(iVar1 + 0x14) == 0) {
    GxBuf_ClearByte10();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return 0;
  }
  if (DAT_00c0f2bc != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar4 = iVar2 * 3 + *(int *)(iVar1 + 0xc);
    if (*(int *)(param_1 + 0x3a58 + iVar4 * 4) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x14) + 0xc))(*(undefined4 *)(param_2 + 0x18),param_3);
      uVar3 = (*DAT_00c0f344)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar1 + 8) * 4));
      *(undefined1 *)(param_2 + 0x1d) = uVar3;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return uVar3;
    }
    if (*(int *)(param_1 + 0x3a70 + iVar4 * 4) != 0) {
      if (*(char *)(param_1 + iVar2 * 0x14 + 0x2804) != '\0') {
        GxBuf_ClearByte10();
        *(undefined1 *)(param_2 + 0x1d) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        return 0;
      }
      uVar3 = (*DAT_00c0f344)(*(undefined4 *)(&DAT_00809a74 + iVar2 * 4));
      *(undefined1 *)(param_2 + 0x1d) = uVar3;
    }
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return uVar3;
}

