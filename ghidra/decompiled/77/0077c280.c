
void __thiscall CSimpleEditBox_DeleteCursorRuns(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x36c);
  iVar2 = CSimpleEditBox_SumRunSpan(iVar1,param_2,1);
  if (param_2 < 0) {
    CSimpleEditBox_EraseTagSpan(iVar1 - iVar2,iVar1);
    return;
  }
  CSimpleEditBox_EraseTagSpan(iVar1,iVar2 + iVar1);
  return;
}

