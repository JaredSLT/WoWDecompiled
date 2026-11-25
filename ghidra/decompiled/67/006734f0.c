
undefined4 __fastcall Cmd_SetWeather(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  Crt_sprintf_CntStrlen(param_2,s__d__f_00867dbc,&local_c,&local_8);
  SetWeather(local_c,local_8,1);
  return 1;
}

