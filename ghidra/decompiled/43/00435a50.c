
void __fastcall OsWindow_SetWindowTextFromUtf8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = GuildControl_Utf16LenFromUtf8(param_2,0x7fffffff,0);
  Crt_chkstk_Probe();
  SDir_Utf8ToWide(&stack0xffffffec,uVar1,param_2,0x7fffffff,0,0);
  (*(code *)PTR_FUN_008824ec)(param_1,&stack0xffffffec);
  return;
}

