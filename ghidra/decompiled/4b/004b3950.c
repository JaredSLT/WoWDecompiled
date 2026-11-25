
void __fastcall SpellQuery_SplitChrR_CutCodepoint29_ThenFind(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_608 [1024];
  undefined1 local_208 [512];
  int local_8;
  
  local_608[0] = 0;
  local_208[0] = 0;
  SStr_CopyCapped(local_608,param_1,0x400);
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 == (undefined1 *)0x0) {
    local_208[0] = 0;
  }
  else {
    *puVar1 = 0;
    SStr_CopyCapped(local_208,puVar1 + 1,0x200);
  }
  puVar1 = local_208;
  iVar2 = KeyBinding_NextUtf8Codepoint();
  if (iVar2 != -1) {
    while (iVar2 != 0x29) {
      puVar1 = puVar1 + local_8;
      iVar2 = KeyBinding_NextUtf8Codepoint();
      if (iVar2 == -1) {
        FindSpellSlot_ByNameFields_1e0_204(param_2);
        return;
      }
    }
    *puVar1 = 0;
  }
  FindSpellSlot_ByNameFields_1e0_204(param_2);
  return;
}

