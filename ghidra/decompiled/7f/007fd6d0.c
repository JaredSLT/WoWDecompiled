
void __fastcall Lua_lstrlib_addquoted(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)Lua_CheckStringTag4StoreLen(&param_3);
  piVar1 = param_2 + 0x83;
  if (piVar1 <= (int *)*param_2) {
    Lua_StrbufFlushConcatReturnBase();
  }
  *(undefined1 *)*param_2 = 0x22;
  *param_2 = *param_2 + 1;
  do {
    if (param_3 == 0) {
      param_3 = 0xffffffff;
      if (piVar1 <= (int *)*param_2) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = 0x22;
      *param_2 = *param_2 + 1;
      return;
    }
    param_3 = param_3 + -1;
    switch(*puVar3) {
    case 0:
      Lua_StrbufAddlstring(4);
      goto LAB_007fd776;
    default:
      if (piVar1 <= (int *)*param_2) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = *puVar3;
      break;
    case 10:
    case 0x22:
    case 0x5c:
      if (piVar1 <= (int *)*param_2) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = 0x5c;
      iVar2 = *param_2;
      *param_2 = iVar2 + 1;
      if (piVar1 <= (int *)(iVar2 + 1)) {
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = *puVar3;
    }
    *param_2 = *param_2 + 1;
LAB_007fd776:
    puVar3 = puVar3 + 1;
  } while( true );
}

