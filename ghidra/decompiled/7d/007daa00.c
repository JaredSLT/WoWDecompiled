
undefined4 __fastcall Raster_StoreOutlineThenSweepOrReject(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)*param_2;
  psVar3 = (short *)param_2[1];
  if (((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) {
    return 0x60;
  }
  if ((psVar3[1] == 0) || (*psVar3 < 1)) {
    return 0;
  }
  if (((*(int *)(psVar3 + 6) != 0) && (*(int *)(psVar3 + 2) != 0)) &&
     (((int)psVar3[1] == *(short *)(*(int *)(psVar3 + 6) + -2 + *psVar3 * 2) + 1 &&
      ((puVar4 != (undefined4 *)0x0 && (puVar4[3] != 0)))))) {
    if ((*(byte *)(param_2 + 2) & 2) != 0) {
      return 0x13;
    }
    puVar5 = (undefined4 *)(param_1 + 0x84);
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *(undefined4 *)psVar3;
      psVar3 = psVar3 + 2;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)(param_1 + 0x6c);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      uVar1 = ReturnConstant19();
      return uVar1;
    }
    uVar1 = Raster_SweepBandThenOpposite();
    return uVar1;
  }
  return 0x14;
}

