
void __fastcall SStr_CopyAfterLastChr(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = SStr_ChrR();
  if (iVar1 != 0) {
    SStr_CopyCapped(param_2,iVar1 + 1,param_3);
    return;
  }
  SStr_CopyCapped(param_2,param_1,param_3);
  return;
}

