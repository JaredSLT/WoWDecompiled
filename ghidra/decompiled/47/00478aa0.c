
void CharComponent_ApplyDisplayIdIfInTable(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (((0 < param_2) && (param_2 <= DAT_00c0dc14)) &&
     (iVar1 = *(int *)(DAT_00c0dc10 + param_2 * 4), iVar1 != 0)) {
    CharComponent_StoreItemAndApplySlot(param_1,iVar1);
  }
  return;
}

