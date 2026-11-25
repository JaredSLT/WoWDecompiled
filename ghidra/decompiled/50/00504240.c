
undefined4 DressUpModel_IsObjectType(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_1,PTR_s_DressUpModel_0084f18c,0x7fffffff);
  if (iVar1 != 0) {
    iVar1 = SStr_CmpNI(param_1,PTR_s_PlayerModel_0084f1f8,0x7fffffff);
    if (iVar1 != 0) {
      iVar1 = SStr_CmpNI(param_1,PTR_s_Model_008788b8,0x7fffffff);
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
  }
  return 1;
}

