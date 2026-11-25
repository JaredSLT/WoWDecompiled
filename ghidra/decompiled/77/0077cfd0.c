
void __fastcall CSimpleEditBox_RecallHistoryNext(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x388);
  local_8 = 1;
  if (0 < iVar1) {
    iVar4 = *(int *)(param_1 + 0x38c);
    iVar2 = *(int *)(param_1 + 0x398);
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar3 = iVar4 % iVar1;
      if (*(int *)(iVar2 + iVar3 * 8) != 0) break;
      local_8 = local_8 + 1;
      if (iVar1 < local_8) {
        return;
      }
    }
    *(int *)(param_1 + 0x38c) = iVar3;
    CSimpleEditBox_ReplaceTextIfDiffers(*(undefined4 *)(iVar2 + iVar3 * 8),*(undefined4 *)(iVar2 + 4 + iVar3 * 8));
  }
  return;
}

