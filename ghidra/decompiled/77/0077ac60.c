
void __fastcall CSimpleEditBox_PlaceCursorFromImeClauses(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = OsIme_CompClauseCharCounts(&local_10);
  if (iVar2 != 0) {
    CSimpleEditBox_CreateHighlightTexture();
    iVar2 = *(int *)(param_1 + 0x35c);
    iVar3 = CSimpleEditBox_SumRunSpan(iVar2,local_8,0);
    iVar1 = *(int *)(param_1 + 0x35c);
    *(int *)(param_1 + 0x3d8) = iVar3 + iVar2;
    iVar2 = CSimpleEditBox_SumRunSpan(iVar1,local_c,0);
    *(int *)(param_1 + 0x3dc) = iVar2 + iVar1;
    iVar2 = CSimpleEditBox_SumRunSpan(iVar1,local_10,0);
    *(int *)(param_1 + 0x36c) = iVar2 + *(int *)(param_1 + 0x35c);
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 6;
    return;
  }
  *(undefined4 *)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0x36c);
  *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x36c);
  return;
}

