
void __thiscall GameObject_C_FormatCursorBlp(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    cVar1 = GameObject_C_StrategyCursorV18();
    if (cVar1 != '\0') {
      SStr_PrintfVaStack(param_2,param_3,s_Interface_Cursor__s_blp_00853e00,
                   *(undefined4 *)(*(int *)(param_1 + 0x214) + 0x18));
      return;
    }
    SStr_PrintfVaStack(param_2,param_3,s_Interface_Cursor_Unable_s_blp_008609a4,
                 *(undefined4 *)(*(int *)(param_1 + 0x214) + 0x18));
  }
  return;
}

