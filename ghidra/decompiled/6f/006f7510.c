
void __fastcall Lua_GC_DrainGrayListByType(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 4)) {
    case 5:
      *param_1 = *(int *)(iVar1 + 0x18);
      luaC_traversetable();
      break;
    case 6:
      *param_1 = *(int *)(iVar1 + 8);
      Lua_GC_MarkClosureRefs();
      break;
    case 8:
      *param_1 = *(int *)(iVar1 + 0x54);
      Lua_GC_MarkThreadStackShrink();
      break;
    case 9:
      *param_1 = *(int *)(iVar1 + 0x40);
      Lua_GC_MarkProtoRefs();
    }
    iVar1 = *param_1;
  }
  return;
}

