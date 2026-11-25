
undefined * __thiscall
FormatItemLink(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char *pcVar1;
  undefined *puVar2;
  
  pcVar1 = (char *)ItemQuality_ColorCode();
  puVar2 = &DAT_00844538;
  if (*pcVar1 == '\0') {
    puVar2 = &DAT_00882748;
  }
  SStr_PrintfVaStack(&DAT_00c0cf68,0x400,s__s_Hitem__d__d__d__d_h__s__h_s_008549c8,pcVar1,param_1,param_2,
               param_3,param_4,param_5,puVar2);
  return &DAT_00c0cf68;
}

