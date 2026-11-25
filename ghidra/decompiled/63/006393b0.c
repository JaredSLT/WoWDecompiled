
undefined4 __fastcall ConsoleClient_SetColorClass(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_54 [64];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = Crt_sprintf_CntStrlen(param_2,s__s__d__d__d_00864a90,local_54,&local_8,&local_c,&local_10);
  if (iVar1 != 4) {
    ConsoleClient_WriteLine();
    thunk_Console_PrintHelpCategories();
    return 0;
  }
  iVar1 = SStr_CmpNI(local_54,s_input_00864a68,0x7fffffff);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = SStr_CmpNI(local_54,s_default_00864848,0x7fffffff);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = SStr_CmpNI(local_54,&DAT_00864a60,0x7fffffff);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = SStr_CmpNI(local_54,s_error_00845ce0,0x7fffffff);
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = SStr_CmpNI(local_54,s_warning_00864a58,0x7fffffff);
          if (iVar1 == 0) {
            iVar1 = 4;
          }
          else {
            iVar1 = SStr_CmpNI(local_54,s_admin_00864a50,0x7fffffff);
            if (iVar1 == 0) {
              iVar1 = 6;
            }
            else {
              iVar1 = SStr_CmpNI(local_54,s_global_00864a48,0x7fffffff);
              if (iVar1 != 0) {
                ConsoleClient_WriteLine();
                return 0;
              }
              iVar1 = 5;
            }
          }
        }
      }
    }
  }
  if (((local_8 < 0x100) && (local_c < 0x100)) && (local_10 < 0x100)) {
    local_14 = ((local_8 & 0xff | 0xffffff00) << 8 | local_c & 0xff) << 8 | local_10 & 0xff;
    ConsoleClient_StoreColorSlot(local_14);
    if (((DAT_00c4e9ac & 1) != 0) || (uVar2 = DAT_00c4e9ac, DAT_00c4e9ac == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if ((*(int *)(uVar2 + 0x1c) == iVar1) && (*(int *)(uVar2 + 0x20) != 0)) {
        FontGlyph_SetColorOrError57();
      }
    }
    return 1;
  }
  ConsoleClient_WriteLine();
  ConsoleClient_WriteLine();
  return 0;
}

