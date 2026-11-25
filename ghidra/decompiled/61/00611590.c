
uint __thiscall Unit_LocalMatchesStateMask(uint param_1,uint param_2)

{
  if (DAT_00c4d888 == 0xc) {
    return param_1 & 0xffffff00;
  }
  if (((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c))
     && ((1 << ((byte)DAT_00c4d888 & 0x1f) & param_2) != 0)) {
    return 1;
  }
  return 0;
}

