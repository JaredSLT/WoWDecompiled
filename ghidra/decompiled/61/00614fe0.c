
undefined4 __fastcall UnitVis_ModelResourcesAtDcOrD8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xd8);
  }
  if ((iVar1 != 0) && (iVar1 = CM2Model_RequireTexturesAndChildren(0,0), iVar1 != 0)) {
    return 1;
  }
  return 0;
}

