
/* WARNING: Control flow encountered bad instruction data */

void __fastcall luaV_settable_tableindexisnil(undefined4 param_1,int param_2,int *param_3)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)luaH_get_ByKeyType();
  *(undefined1 *)(param_2 + 6) = 0;
  if (puVar1 == &DAT_00811bc0) {
    if (*param_3 == 0) {
      luaG_runerror(param_1,s_table_index_is_nil_00871b1c);
    }
    else if (*param_3 == 3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    luaH_set(param_3);
  }
  return;
}

