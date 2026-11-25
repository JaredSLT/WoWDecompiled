
/* re-combat.md: The typed lookup */

int __thiscall TheTypedLookup(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = RawGuidLookup(param_2,param_3);
  if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) & param_1) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

