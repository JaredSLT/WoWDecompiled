
bool __fastcall zlib_tr_tally(int param_1,int param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  
  *(short *)(*(int *)(param_1 + 0x169c) + *(int *)(param_1 + 0x1698) * 2) = (short)param_2;
  *(char *)(*(int *)(param_1 + 0x1690) + *(int *)(param_1 + 0x1698)) = (char)param_3;
  *(int *)(param_1 + 0x1698) = *(int *)(param_1 + 0x1698) + 1;
  if (param_2 == 0) {
    psVar1 = (short *)(param_1 + 0x8c + param_3 * 4);
    *psVar1 = *psVar1 + 1;
  }
  else {
    *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + 1;
    psVar1 = (short *)(param_1 + 0x490 + (uint)(byte)(&DAT_00815f80)[param_3] * 4);
    *psVar1 = *psVar1 + 1;
    if (param_2 - 1U < 0x100) {
      bVar2 = (&DAT_00815d7f)[param_2];
    }
    else {
      bVar2 = (&DAT_00815e80)[param_2 - 1U >> 7];
    }
    psVar1 = (short *)(param_1 + 0x980 + (uint)bVar2 * 4);
    *psVar1 = *psVar1 + 1;
  }
  return *(int *)(param_1 + 0x1698) == *(int *)(param_1 + 0x1694) + -1;
}

