
undefined4 __fastcall SetWeather_Type3_ParseF(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  Crt_sprintf_CntStrlen(param_2,&DAT_00835160,&local_8);
  SetWeather(3,local_8,1);
  return 1;
}

