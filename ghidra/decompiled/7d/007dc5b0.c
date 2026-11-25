
int __fastcall Raster_RenderOutlineIntoBits(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  
  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x18)) {
    return 6;
  }
  if (param_3 == 1) {
    if (*(undefined **)(param_1 + 0x14) == &DAT_0081ed28) {
      return 0x13;
    }
  }
  else if (*(undefined **)(param_1 + 0x14) == &DAT_0081ecec) {
    return 0x13;
  }
  if (param_4 != 0) {
    PointList_AddXY(*(undefined4 *)(param_4 + 4));
  }
  PointList_WriteMinMax();
  iVar1 = (int)((local_14 + 0x3fU & 0xffffffc0) - (local_1c & 0xffffffc0)) >> 6;
  if ((*(byte *)(param_2 + 0xc) & 1) != 0) {
    FT_Mem_FreeAndClear();
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xfffffffe;
  }
  if ((param_3 & 1) == 0) {
    uVar2 = iVar1 + 3U & 0xfffffffc;
    *(undefined1 *)(param_2 + 0x5e) = 2;
    *(undefined2 *)(param_2 + 0x5c) = 0x100;
  }
  else {
    uVar2 = iVar1 + 7U >> 3;
    *(undefined1 *)(param_2 + 0x5e) = 1;
  }
  *(uint *)(param_2 + 0x54) = uVar2;
  *(int *)(param_2 + 0x50) = iVar1;
  *(int *)(param_2 + 0x4c) = (int)((local_10 + 0x3fU & 0xffffffc0) - (local_18 & 0xffffffc0)) >> 6;
  iVar1 = FT_Mem_AllocZero(param_2 + 0x58);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 1;
    PointList_AddXY(-(local_18 & 0xffffffc0));
    iVar1 = (**(code **)(param_1 + 0x40))();
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x48) = 0x62697473;
      *(int *)(param_2 + 100) = (int)local_1c >> 6;
      *(int *)(param_2 + 0x68) = (int)(local_10 + 0x3fU) >> 6;
    }
  }
  return iVar1;
}

