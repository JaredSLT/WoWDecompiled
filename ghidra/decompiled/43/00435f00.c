
undefined4 __fastcall
OsWindow_MessageBoxFromUtf8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = GuildControl_Utf16LenFromUtf8(param_3,0x7fffffff,0);
  Crt_chkstk_Probe();
  SDir_Utf8ToWide(&stack0xffffffe8,uVar1,param_3,0x7fffffff,0,0);
  if (param_4 == (undefined1 *)0x0) {
    param_4 = &DAT_00882748;
  }
  uVar1 = GuildControl_Utf16LenFromUtf8(param_4,0x7fffffff,0);
  Crt_chkstk_Probe();
  SDir_Utf8ToWide(&stack0xffffffe8,uVar1,param_4,0x7fffffff,0,0);
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 4;
    break;
  case 3:
    uVar1 = 3;
  }
  iVar2 = (*(code *)PTR_FUN_008824dc)(param_1,&stack0xffffffe8,&stack0xffffffe8,uVar1);
  if ((iVar2 != 1) && (iVar2 != 6)) {
    if (iVar2 != 7) {
      return 2;
    }
    return 1;
  }
  return 0;
}

