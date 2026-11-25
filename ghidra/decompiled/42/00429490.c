
void __fastcall Crt_StrftimeLocalArg(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Crt_localtime(&stack0x00000008);
  Crt_strftime_LocaleNull(param_1,param_2,param_3,uVar1);
  return;
}

