
void __fastcall OsGui_AppendMarkerAndHotkeyLabel(undefined4 param_1)

{
  undefined1 local_38 [52];
  
  OsGui_FormatHotkeyLabel(local_38,0x32);
  SStr_AppendCapped(param_1,&DAT_008345a4,0x7fffffff);
  SStr_AppendCapped(param_1,local_38,0x7fffffff);
  return;
}

