
void __fastcall luaC_TraverseThread(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((3 < *(int *)(*(int *)(param_2 + 0x10) + 0x40)) &&
     ((*(byte *)(*(int *)(*(int *)(param_2 + 0x10) + 0x48) + 5) & 0x11) == 0)) {
    Lua_GC_MarkLinkGrayByType();
  }
  if ((3 < *(int *)(*(int *)(param_2 + 0x10) + 0x30)) &&
     ((*(byte *)(*(int *)(*(int *)(param_2 + 0x10) + 0x38) + 5) & 0x11) == 0)) {
    Lua_GC_MarkLinkGrayByType();
  }
  Lua_GC_MarkThreadStackShrink();
  if ((param_2 != *(int *)(iVar1 + 0x50)) && ((*(byte *)(param_2 + 5) & 0x11) == 0)) {
    Lua_GC_MarkLinkGrayByType();
    return;
  }
  return;
}

