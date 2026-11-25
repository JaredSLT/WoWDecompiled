
undefined4 __fastcall AddField_114_Plus20_WhenIdMatchesOrMinus1(int param_1,int *param_2)

{
  if ((*(int *)(*(int *)(param_1 + 8) + 0xc) == *param_2) || (*param_2 == -1)) {
    param_2[1] = param_2[1] + *(int *)(*(int *)(param_1 + 0x114) + 0x20);
  }
  return 0;
}

