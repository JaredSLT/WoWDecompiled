
undefined4 __fastcall OsGuiTree_ClickSelectOrEndDrag(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    OsGuiTree_EndImageDrag();
    *(undefined4 *)(param_1 + 0x40) = 0;
    return 0;
  }
  if ((*(uint *)(param_1 + 4) & 0x40000) == 0) {
    return 0;
  }
  uVar1 = Tvm_HitTestCursorOnItem();
  iVar2 = TheWindowProcedure_ModifierDown();
  iVar3 = TheWindowProcedure_ModifierDown();
  iVar4 = Tvm_IsCaretOrStateSelected(uVar1);
  if (iVar2 != 0) {
    return 0;
  }
  if (iVar3 != 0) {
    Tvm_SelectCaretOrSetTvState(uVar1,iVar4 == 0);
    return 1;
  }
  Tvm_WalkRootApplySelectArg(0);
  Tvm_SelectCaretOrSetTvState(uVar1,1);
  return 1;
}

