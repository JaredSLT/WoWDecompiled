
void __fastcall GxFormat_RaiseFloor(int param_1)

{
  if ((((*(int *)(param_1 + 0x10) < 800) && (*(int *)(param_1 + 0x14) < 600)) &&
      (799 < *(int *)(DAT_00c4e6ac + 0x10))) && (599 < *(int *)(DAT_00c4e6ac + 0x14))) {
    *(undefined4 *)(param_1 + 0x10) = 800;
    *(undefined4 *)(param_1 + 0x14) = 600;
  }
  if ((*(int *)(param_1 + 0xc) < 5) && (4 < *(int *)(DAT_00c4e6ac + 0xc))) {
    *(undefined4 *)(param_1 + 0xc) = 5;
  }
  if ((*(int *)(param_1 + 0x24) < 1) && (0 < *(int *)(DAT_00c4e6ac + 0x24))) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

