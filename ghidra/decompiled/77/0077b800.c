
int __thiscall CSimpleEditBox_FlushLayoutDirty_2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = CSimpleFrame_RunOnMouseDown(param_2);
  if (iVar1 == 0) {
    CSimpleEditBox_FlushLayoutDirty();
    if (*(int *)(param_1 + 0x3cc) == 0) {
      iVar2 = CSimpleEditBox_HitTestCharIndex(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),&param_2);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
          *(undefined4 *)(param_1 + 0x360) = 0;
          *(undefined4 *)(param_1 + 0x35c) = 0;
          *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
        }
        ClampStoreField36cSetFlag4(param_2);
        CopyField36cIntoRangeEnds();
        iVar1 = 1;
        *(undefined4 *)(param_1 + 0x364) = 1;
      }
    }
    CSimpleEditBox_TakeFocusNotifyIme();
  }
  return iVar1;
}

