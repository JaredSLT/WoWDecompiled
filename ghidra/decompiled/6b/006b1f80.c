
undefined4 __fastcall CDetailDoodad_RequireChildrenOrLoadNoDXT(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(DAT_00cafffc + param_1 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 4) == 0) {
    CDetailDoodad_LoadNoDXTModel();
    return 0;
  }
  uVar2 = CM2Model_RequireLoadedChildren(0,0);
  return uVar2;
}

