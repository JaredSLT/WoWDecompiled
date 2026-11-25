
undefined4 * __thiscall WORLDTEXTSTRING_ScalarDeletingDtor(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00811314;
  if (param_1[10] != 0) {
    FontGlyph_UnlinkNodeThenRelinkClear();
  }
  *param_1 = &PTR_FUN_0080257c;
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

