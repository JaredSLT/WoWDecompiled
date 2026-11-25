
void __thiscall OsGuiTree_ReplaceNormalImageList(int param_1,LPARAM param_2)

{
  LRESULT LVar1;
  
  OsGuiTree_DestroyImageList();
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x1112,0,param_2);
  *(LRESULT *)(param_1 + 0x5c) = LVar1;
  return;
}

