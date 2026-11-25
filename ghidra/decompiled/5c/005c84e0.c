
void __fastcall FontGlyphCache_FlushOrDelete(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00c2b9c8 < 0x80001) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar2 = 0;
      do {
        RetOnly_264();
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    iVar1 = FontPageNode_RowByteSpan();
    DAT_00c2b9c8 = DAT_00c2b9c8 + iVar1;
    FontGlyphCache_RelinkNode(param_1,2,0);
  }
  else if (param_1 != 0) {
    CImVector_VERT_UnlinkRelease();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    return;
  }
  return;
}

