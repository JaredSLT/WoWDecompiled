
undefined4 __fastcall
WowIni_AppendI64d(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 local_104 [256];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    SStr_PrintfVaStack(local_104,0x100,s__I64d_00835158,param_4,param_5);
    Profile_InsertSectionKeyValue(param_3,local_104,0,0);
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

