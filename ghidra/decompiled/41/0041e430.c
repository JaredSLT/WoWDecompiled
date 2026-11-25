
void __fastcall Field8_ReleaseAndClearIfField1cMatch(int param_1)

{
  int iVar1;
  
  iVar1 = Field1c_SameOrEqualsViaSStrCmpN(&DAT_00883e78);
  if (iVar1 != 0) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 8))();
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

