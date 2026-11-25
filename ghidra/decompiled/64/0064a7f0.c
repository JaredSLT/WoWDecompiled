
/* re-view.md: introduced as the function */

undefined4 SStr_PrintfVaStack(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    uVar1 = SStr_PrintfBounded(param_3,&stack0x00000010);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

