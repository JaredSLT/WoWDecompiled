
int __thiscall CSimpleEditBox_OnMouseUpClearSelectFlag(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_RunOnMouseUp(param_2);
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x364) != 0)) {
    *(undefined4 *)(param_1 + 0x364) = 0;
    iVar1 = 1;
  }
  return iVar1;
}

