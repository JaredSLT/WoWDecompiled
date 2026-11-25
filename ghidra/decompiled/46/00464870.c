
/* re-combat.md: Raw guid lookup */

undefined4 RawGuidLookup(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0 || param_2 != 0) {
    uVar1 = ObjectMgr_LookupGuidAndField34(param_1,param_2);
    return uVar1;
  }
  return 0;
}

