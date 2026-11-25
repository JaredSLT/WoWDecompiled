
undefined4 CSimpleMessageScrollFrame_IsObjectType(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_1,PTR_s_ScrollingMessageFrame_0087a70c,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(param_1,PTR_s_Frame_00878560,0x7fffffff);
    if (iVar1 != 0) {
      iVar1 = SStr_CmpNI(param_1,PTR_s_Region_00878870,0x7fffffff);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}

