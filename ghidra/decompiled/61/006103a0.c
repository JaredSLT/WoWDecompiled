
undefined4 __fastcall Unit_IsLocalPlayerNotStateC(int param_1)

{
  if (((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c))
     && (DAT_00c4d888 != 0xc)) {
    return 1;
  }
  return 0;
}

