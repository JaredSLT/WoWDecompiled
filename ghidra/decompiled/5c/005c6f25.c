
void __fastcall SMem3_AllocThenZeroAtEngineSource(char *param_1,undefined4 param_2)

{
  int in_EAX;
  int *piVar1;
  
  piVar1 = (int *)(in_EAX + 0x5c6e);
  *param_1 = *param_1 + (char)piVar1;
  *piVar1 = *piVar1 + (int)piVar1;
  *(char *)(in_EAX + -0x6f6f1302) = *(char *)(in_EAX + -0x6f6f1302) + (char)param_2;
  SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_engine_Source__0085f5fc,0x1dc,0);
  return;
}

