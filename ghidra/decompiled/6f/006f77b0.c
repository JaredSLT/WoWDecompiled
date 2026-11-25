
void __fastcall Lua_GC_MarkClosureRefs(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  if (*(char *)(param_2 + 6) == '\0') {
    if ((*(byte *)(*(int *)(param_2 + 0x18) + 5) & 0x11) == 0) {
      Lua_GC_MarkLinkGrayByType();
    }
    if ((*(byte *)(*(int *)(param_2 + 0xc) + 5) & 0x11) == 0) {
      Lua_GC_MarkLinkGrayByType();
    }
    local_8 = 0;
    if (*(char *)(param_2 + 7) != '\0') {
      piVar2 = (int *)(param_2 + 0x20);
      do {
        iVar1 = *piVar2;
        if (*(char *)(iVar1 + 5) == '\0') {
          if ((3 < *(int *)(iVar1 + 0x10)) && ((*(byte *)(*(int *)(iVar1 + 0x18) + 5) & 0x11) == 0))
          {
            Lua_GC_MarkLinkGrayByType();
          }
          *(undefined1 *)(iVar1 + 5) = 1;
        }
        local_8 = local_8 + 1;
        piVar2 = piVar2 + 1;
      } while (local_8 < (int)(uint)*(byte *)(param_2 + 7));
    }
  }
  else {
    iVar1 = 0;
    if (*(char *)(param_2 + 7) != '\0') {
      piVar2 = (int *)(param_2 + 0x18);
      do {
        if ((3 < piVar2[-2]) && ((*(byte *)(*piVar2 + 5) & 0x11) == 0)) {
          Lua_GC_MarkLinkGrayByType();
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 4;
      } while (iVar1 < (int)(uint)*(byte *)(param_2 + 7));
      return;
    }
  }
  return;
}

