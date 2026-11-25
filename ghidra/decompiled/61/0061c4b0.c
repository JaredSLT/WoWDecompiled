
void __thiscall PendingLootRoll_ChoiceItemCallback(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 == '\0') {
    if (param_2 != (int *)0x0) {
      iVar1 = *param_2;
      if (iVar1 != 0) {
        uVar2 = param_2[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar3 = (int *)((int)param_2 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(int *)(*param_2 + 4) = param_2[1];
        *param_2 = 0;
        param_2[1] = 0;
      }
      SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
      return;
    }
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    ItemStats_GetOrQuery(param_1,&uStack_18,0,0,0);
    LootRoll_ShowChoiceChatAfterNameCache();
  }
  return;
}

