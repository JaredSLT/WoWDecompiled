
void __fastcall CSimpleEditBox_RecallHistoryPrev(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x388);
  local_c = 1;
  if (0 < iVar1) {
    iVar3 = *(int *)(param_1 + 0x38c);
    iVar2 = *(int *)(param_1 + 0x398);
    local_8 = iVar3 + -1 + iVar1;
    iVar5 = iVar3 * 8;
    while( true ) {
      iVar5 = iVar5 + -8;
      iVar3 = iVar3 + -1;
      iVar4 = iVar3;
      iVar6 = iVar5;
      if (iVar3 < 0) {
        iVar6 = iVar5 + iVar1 * 8;
        iVar4 = local_8;
      }
      if (*(int *)(iVar6 + iVar2) != 0) break;
      local_c = local_c + 1;
      local_8 = local_8 + -1;
      if (iVar1 < local_c) {
        return;
      }
    }
    *(int *)(param_1 + 0x38c) = iVar4;
    CSimpleEditBox_ReplaceTextIfDiffers(*(undefined4 *)(iVar2 + iVar4 * 8),*(undefined4 *)(iVar2 + 4 + iVar4 * 8));
  }
  return;
}

