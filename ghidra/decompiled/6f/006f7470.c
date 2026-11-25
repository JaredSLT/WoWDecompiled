
void __fastcall Lua_GC_MarkListAt18ClearBit0(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    *(byte *)((int)puVar1 + 5) = *(byte *)((int)puVar1 + 5) & 0xfe;
    Lua_GC_MarkLinkGrayByType();
  }
  return;
}

