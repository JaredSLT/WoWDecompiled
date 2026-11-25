
/* re-data.md: introduced as the function */

undefined4 HText_FormatOrError57(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = HText_FormatBufGuardIndexLt4(param_1,param_2,param_3,&stack0x00000010);
  return uVar1;
}

