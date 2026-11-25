
undefined4 __fastcall FmodSound_GateSlotCountOrHash(int param_1,undefined4 param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  int extraout_EDX;
  
  if (0xc < param_1) {
    return 1;
  }
  if (*(int *)(&DAT_0087ce60 + param_1 * 4) <= (int)(&DAT_00cf553c)[param_1]) {
    return 1;
  }
  if ((param_3 & 1) != 0) {
    iVar2 = SStr_HashPathTable(param_2,0,0);
    if (((DAT_00cf557c & 1) != 0) || (uVar3 = DAT_00cf557c, DAT_00cf557c == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
      if (iVar2 == *(int *)(uVar3 + 0x80)) {
        if (-1 < *(int *)(uVar3 + 0x38)) {
          return 1;
        }
        cVar1 = Unit_C_TestNearFieldBit();
        uVar3 = extraout_ECX;
        iVar2 = extraout_EDX;
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

