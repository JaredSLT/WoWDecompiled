
undefined4 Item_C_OnDurabilityFlags(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = TheTypedLookup(param_1,param_2,0x10c);
  if ((iVar3 != 0) &&
     (piVar4 = (int *)TheTypedLookup(**(undefined4 **)(iVar3 + 0x114),
                                     (*(undefined4 **)(iVar3 + 0x114))[1],0x10f),
     piVar4 != (int *)0x0)) {
    if (((*(byte *)(*(int *)(iVar3 + 0x114) + 0x3c) & 8) == 0) &&
       (*(int *)(*(int *)(iVar3 + 0x114) + 0xa0) != 0)) {
      if (((*(byte *)(*(int *)(iVar3 + 0x114) + 0x3c) & 8) == 0) &&
         (*(int *)(*(int *)(iVar3 + 0x114) + 0xa0) != 0)) {
        Player_C_RefreshVisibleSlot(iVar3);
      }
    }
    else {
      iVar1 = **(int **)(iVar3 + 8);
      iVar2 = (*(int **)(iVar3 + 8))[1];
      puVar5 = (uint *)(**(code **)(*piVar4 + 0x10))();
      uVar7 = *puVar5;
      uVar6 = 0;
      if (uVar7 != 0) {
        piVar4 = (int *)puVar5[1];
        do {
          if ((*piVar4 == iVar1) && (piVar4[1] == iVar2)) {
            if ((uVar6 != 0xf) && ((uVar6 != 0x10 && (uVar6 == 0x11)))) {
              uVar7 = uVar7 & 0xffffff00;
            }
            break;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 2;
        } while (uVar6 < uVar7);
      }
      Item_SelectAttachThenUpdate_Slots14to18(*(undefined1 *)(iVar3 + 0x31c),
                   CONCAT31((int3)(uVar7 >> 8),*(char *)(iVar3 + 0x31b) == '\x0e'));
    }
    thunk_PortraitButton_WatchGuid();
  }
  Player_C_RefreshInvAlerts();
  return 1;
}

