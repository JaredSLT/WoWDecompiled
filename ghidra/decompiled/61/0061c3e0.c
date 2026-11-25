
void __fastcall PendingLootRoll_ChoiceRollerCallback(undefined4 param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_4 == '\0') {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_3;
      if (iVar1 != 0) {
        uVar2 = param_3[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)param_3 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar1;
        *(int *)(*param_3 + 4) = param_3[1];
        *param_3 = 0;
        param_3[1] = 0;
      }
      SMem3_FreeLockedAlways1(param_3,s_delete_0082e1f8,0xffffffff,0);
      return;
    }
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    uVar3 = NameCache_GetOrQuery(*param_2,param_2[1],&uStack_18,0,0,0);
    uStack_18 = 0;
    uStack_14 = 0;
    ItemStats_GetOrQuery(param_3[7],&uStack_18,0,0,0);
    LootRoll_ShowChoiceChatAndFree(uVar3);
  }
  return;
}

