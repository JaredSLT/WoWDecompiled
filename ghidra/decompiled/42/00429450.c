
void __fastcall FormatTime_mdy_HMS(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  Crt_CacheTzThenLoctimeNow(&local_8);
  uVar1 = Crt_localtime(&local_8);
  Crt_strftime_LocaleNull(param_1,param_2,s__m_d_y__H_M_S_00832f60,uVar1);
  return;
}

