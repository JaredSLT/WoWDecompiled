
void ObjectMgr_PromoteThenLogRemember(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)ObjectMgr_IdleOrPromoteGuidField34(param_1,param_2);
  if ((piVar1 != (int *)0x0) && (param_2 != 0)) {
    (**(code **)(*piVar1 + 8))();
    ObjectMgr_LogRemembering(param_1,param_2);
  }
  return;
}

