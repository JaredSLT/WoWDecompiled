
void Object_StageWhenIdleFlag10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ObjectMgr_LookupGuidAndField34(param_1,param_2);
  if (iVar1 != 0) {
    Object_BumpStageCountE8(0);
    iVar1 = Object_C_RefcountLive();
    if (iVar1 == 0) {
      iVar1 = Object_TestIdleFlag10();
      if (iVar1 != 0) {
        ObjectMgr_ForgetObject(param_1,param_2);
      }
    }
  }
  return;
}

