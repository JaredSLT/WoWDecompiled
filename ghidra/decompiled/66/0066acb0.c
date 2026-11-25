
uint __fastcall WNDREC_FindNodeByField8(int param_1)

{
  uint uVar1;
  
  if (((DAT_00c5a3bc & 1) != 0) || (uVar1 = DAT_00c5a3bc, DAT_00c5a3bc == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if (*(int *)(uVar1 + 8) == param_1) {
      return uVar1;
    }
  }
  return 0;
}

