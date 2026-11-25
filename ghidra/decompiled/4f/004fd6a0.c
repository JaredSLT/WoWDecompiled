
bool __fastcall TradeSkill_SubClassBitClear(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (((param_1 < DAT_00bde04c) && (piVar1 = *(int **)(DAT_00bddfc0 + param_1 * 4), *piVar1 < 0)) &&
     (DAT_00bde050 != 0)) {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(DAT_00bde000 + uVar3 * 4);
      if ((*piVar2 == piVar1[2]) && (piVar2[1] == piVar1[3])) {
        return (1 << ((byte)uVar3 & 0x1f) & DAT_0084dd68) == 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00bde050);
  }
  return false;
}

