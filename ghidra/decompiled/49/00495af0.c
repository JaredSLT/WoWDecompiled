
undefined4 LootButton_MatchesTypeHierarchy(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_1,PTR_s_LootButton_00847ce0,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(param_1,PTR_s_Button_00879954,0x7fffffff);
    if (iVar1 != 0) {
      iVar1 = SStr_CmpNI(param_1,PTR_s_Frame_00878560,0x7fffffff);
      if (iVar1 != 0) {
        iVar1 = SStr_CmpNI(param_1,PTR_s_Region_00878870,0x7fffffff);
        if (iVar1 != 0) {
          return 0;
        }
      }
    }
  }
  return 1;
}

