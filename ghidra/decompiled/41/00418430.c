
undefined4 __thiscall Store_Store_AppendBytesOrInvalidParam(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return param_1;
  }
  iVar1 = SStr_Len(param_2);
  Store_SErr_SetCachedError(param_2,iVar1 + 1);
  return param_1;
}

