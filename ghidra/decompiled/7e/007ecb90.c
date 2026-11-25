
void Expat_DtdReleaseTablesAndPools(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_c [8];
  
  SetCursorSpanToBasePlusCountTimes4(local_c,param_1 + 0x14);
  iVar1 = ReturnNextNonzeroDwordOrZero(local_c);
  while (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      (**(code **)(param_2 + 0x14))(*(undefined4 *)(iVar1 + 0x14));
    }
    iVar1 = ReturnNextNonzeroDwordOrZero(local_c);
  }
  ReleaseSlotsAndBaseViaCallback8(param_1);
  ReleaseSlotsAndBaseViaCallback8(param_1 + 0x84);
  ReleaseSlotsAndBaseViaCallback8(param_1 + 0x14);
  ReleaseSlotsAndBaseViaCallback8(param_1 + 0x28);
  ReleaseSlotsAndBaseViaCallback8(param_1 + 0x3c);
  ReleaseTwoChainsViaCallback8(param_1 + 0x50);
  ReleaseTwoChainsViaCallback8(param_1 + 0x68);
  if (*(int *)(param_2 + 0x284) == 0) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      (**(code **)(param_2 + 0x14))(*(int *)(param_1 + 0xb8));
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      (**(code **)(param_2 + 0x14))(*(int *)(param_1 + 0xa4));
    }
  }
  return;
}

