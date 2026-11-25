
void __fastcall ClampField4_BelowWidth_DAT_00c0ef64(int param_1)

{
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) < DAT_00c0ef64) {
    *(int *)(param_1 + 4) = (*(int *)(param_1 + 0xc) - DAT_00c0ef64) + -1;
  }
  return;
}

