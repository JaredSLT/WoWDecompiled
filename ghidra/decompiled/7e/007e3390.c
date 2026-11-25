
char __fastcall FT_ThreeWayCmpTwoMulDiv64(short *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_c;
  
  local_c = (int)*param_1;
  if (0 < local_c) {
    do {
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  iVar1 = FT_MulDivRoundSat(0x40);
  iVar2 = FT_MulDivRoundSat(0x40);
  cVar3 = '\0';
  if (iVar2 != iVar1) {
    cVar3 = (0 < iVar2 - iVar1) + '\x01';
  }
  return cVar3;
}

