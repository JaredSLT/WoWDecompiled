
void Object_BumpStageIfLookedUp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = ObjectMgr_LookupGuidAndField34(param_1,param_2);
  if (iVar1 != 0) {
    Object_BumpStageCountE8(1);
  }
  return;
}

