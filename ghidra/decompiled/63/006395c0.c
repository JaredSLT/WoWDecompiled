
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_SetConsoleLines(undefined4 param_1,char *param_2)

{
  int iVar1;
  float local_8;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    ConsoleClient_WriteLine();
    return 1;
  }
  iVar1 = Crt_sprintf_CntStrlen(param_2,&DAT_00835160,&local_8);
  if (iVar1 != 1) {
    ConsoleClient_WriteLine();
    thunk_Console_PrintHelpCategories();
    return 0;
  }
  if (local_8 == DAT_007ffd74) {
    return 0;
  }
  _DAT_00864560 = local_8;
  _DAT_00c4ec10 = DAT_0086455c * local_8;
  return 1;
}

