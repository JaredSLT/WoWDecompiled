
void __fastcall MinimapFrame_DestroyMembers(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00807a80;
  param_1[9] = &PTR_FUN_00807a50;
  if (DAT_00bdcbb8 == param_1) {
    DAT_00bdcbb8 = (undefined4 *)0x0;
  }
  CSimpleFrame_DestroyMembers();
  return;
}

