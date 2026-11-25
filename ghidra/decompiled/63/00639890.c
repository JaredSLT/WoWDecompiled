
undefined4 __fastcall ConsoleClient_SetRgbaSecond(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = Crt_sprintf_CntStrlen(param_2,s__d__d__d__d_00864ad8,&local_10,&local_8,&local_c,&local_14);
  if (iVar1 != 4) {
    ConsoleClient_WriteLine();
    thunk_Console_PrintHelpCategories();
    return 0;
  }
  if ((((local_10 < 0x100) && (local_8 < 0x100)) && (local_c < 0x100)) && (local_14 < 0x100)) {
    ConsoleClient_StoreColorSlot((uint)CONCAT21(CONCAT11((char)local_10,(undefined1)local_8),(undefined1)local_c) <<
                 8 | local_14 & 0xff);
    return 1;
  }
  ConsoleClient_WriteLine();
  ConsoleClient_WriteLine();
  return 0;
}

