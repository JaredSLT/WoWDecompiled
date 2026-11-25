
void __thiscall CLayoutFrame_FontBatchIfRectOk(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = CLayoutFrame_CopyCachedRect(&local_14);
  if (iVar1 != 0) {
    iVar1 = CLayoutFrame_RectLeftSentinels();
    if ((iVar1 == 0) && (*(int *)(param_2 + 0xf8) != 0)) {
      iVar1 = GetField08OrError57();
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x18) == 0) {
          uVar2 = CGxStringBatch_PopOrAlloc();
          *(undefined4 *)(param_1 + 0x18) = uVar2;
        }
        CGxStringBatch_InsertFontDescIfBoth();
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
    }
  }
  return;
}

