
void __fastcall ExpandFieldC_ToWidth_DAT_00c0ef64(int param_1)

{
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) < DAT_00c0ef64) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4) + -1 + DAT_00c0ef64;
  }
  return;
}

