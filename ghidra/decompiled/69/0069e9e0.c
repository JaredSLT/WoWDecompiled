
undefined4 * __thiscall
FogQ_Construct8(undefined4 *param_1,int *param_2,undefined4 param_3,char *param_4,undefined4 param_5)

{
  if (param_4 == (char *)0x0) {
    param_5 = 0xfffffffe;
    param_4 = s___AVFogQ___0086a76c;
  }
  cmemblock_CtorZero4_ReallocSpan(*param_2 << 3,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_0081083c;
  param_1[5] = param_2[1];
  param_1[6] = *param_2;
  param_1[7] = 0;
  return param_1;
}

