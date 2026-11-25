
void __fastcall OsGuiTree_DestroyImageList(int param_1)

{
  if (*(HIMAGELIST *)(param_1 + 0x5c) != (HIMAGELIST)0x0) {
    ImageList_Destroy(*(HIMAGELIST *)(param_1 + 0x5c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}

