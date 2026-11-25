
undefined4 __fastcall lparser_singlevar(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = lparser_checkname();
  lparser_singlevaraux(param_2,param_3);
  return uVar1;
}

