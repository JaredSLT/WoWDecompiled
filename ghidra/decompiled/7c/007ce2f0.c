
undefined4 __fastcall FT_Done_Face(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x60), iVar1 != 0)) &&
     (iVar2 = List_FindByField8(), iVar2 != 0)) {
    DList_UnlinkNode();
    FT_Mem_FreeAndClear();
    FT_Face_UnlinkSlotsFinalizeAndFree(iVar1);
    return 0;
  }
  return 0x23;
}

