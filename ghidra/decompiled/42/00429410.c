
void __fastcall Crt_CopyAsctimeNulLast(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_8;
  
  local_8 = param_1;
  Crt_CacheTzThenLoctimeNow(&local_8);
  uVar1 = Crt_ctime(&local_8,param_2);
  SStr_CopyCapped(param_1,uVar1,param_2);
  puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
  *puVar2 = 0;
  return;
}

