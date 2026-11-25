
int __thiscall GameTooltip_LookupTooltipScript(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CSimpleFrame_ScriptSlotForName(param_2);
  if (iVar1 == 0) {
    iVar1 = SStr_CmpNI(param_2,s_OnTooltipSetDefaultAnchor_008547a8,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x444;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnTooltipCleared_00854794,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x44c;
    }
    iVar1 = SStr_CmpNI(param_2,s_OnTooltipAddMoney_00854780,0x7fffffff);
    if (iVar1 == 0) {
      return param_1 + 0x454;
    }
    iVar1 = 0;
  }
  return iVar1;
}

