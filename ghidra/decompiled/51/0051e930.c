
undefined4 __fastcall UIADDON_FormatDEP_or_LOADABLE(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    SStr_CopyCapped(param_3,(&PTR_s_LOADABLE_0085365c)[param_1],param_4);
    return param_3;
  }
  SStr_PrintfVaStack(param_3,param_4,s_DEP__s_00853900,(&PTR_s_LOADABLE_0085365c)[param_2]);
  return param_3;
}

