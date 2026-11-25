
void __thiscall UnitVis_RebuildIfArgIsDcOrD8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xd8);
  }
  if (param_2 == iVar1) {
    UnitVis_CopySixAtC0AndRebuild();
  }
  return;
}

