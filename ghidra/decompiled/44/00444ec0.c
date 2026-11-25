
undefined4 __fastcall WowIni_AppendFloat(undefined4 param_1,int param_2,int param_3,float param_4)

{
  undefined1 local_104 [256];
  
  if ((param_2 != 0) && (param_3 != 0)) {
    SStr_PrintfVaStack(local_104,0x100,&DAT_00835160,(double)param_4);
    Profile_InsertSectionKeyValue(param_3,local_104,0,0);
    return 1;
  }
  SErr_SetCachedError();
  return 0;
}

