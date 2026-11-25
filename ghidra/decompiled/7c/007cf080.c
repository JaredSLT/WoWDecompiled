
void __fastcall Renderer_UnlinkFoundNodeAndRecache(int param_1)

{
  int iVar1;
  
  iVar1 = List_FindByField8();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x38) + 0x14))();
    }
    DList_UnlinkNode();
    FT_Mem_FreeAndClear();
    Renderer_CacheFormat18();
  }
  return;
}

