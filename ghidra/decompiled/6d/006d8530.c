
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ShadowBias_SetRange(float param_1)

{
  undefined1 local_104 [256];
  
  Crt_sprintf_CntStrlen(param_1,&DAT_00835160,&param_1);
  if ((DAT_007ffd74 <= param_1) && (param_1 < _DAT_007ff9d8 != (param_1 == _DAT_007ff9d8))) {
    _DAT_00cea620 = param_1;
    Crt_sprintf(local_104,s_Shadow_bias_set_to__f_0086f678,(double)param_1);
    ConsoleClient_WriteLine();
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

