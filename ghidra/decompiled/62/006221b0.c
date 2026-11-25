
undefined4 __fastcall AddAbsField_114_Plus28_WhenIdMatchesOrMinus1(int param_1,int *param_2)

{
  int iVar1;
  
  if ((*(int *)(*(int *)(param_1 + 8) + 0xc) == *param_2) || (*param_2 == -1)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x114) + 0x28);
    if (iVar1 < 1) {
      iVar1 = -iVar1;
    }
    param_2[1] = param_2[1] + iVar1;
  }
  return 0;
}

