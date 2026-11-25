
void __thiscall Unit_DispatchItemVisualByArg(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 8) != 0)) {
    iVar2 = Item_C_StatsDword18();
    if (iVar2 < 1) {
      local_18 = **(undefined4 **)(param_1 + 8);
      local_14 = (*(undefined4 **)(param_1 + 8))[1];
      iVar2 = ItemStats_GetOrQuery(*(undefined4 *)(param_2 + 8),&local_18,Player_C_FinishPendingEquipSlot,param_3,0);
      if (iVar2 != 0) {
        return;
      }
      *(int *)(param_1 + 0x1d20) = *(int *)(param_1 + 0x1d20) + 1;
      return;
    }
    if (param_3 == 0xf) {
      uVar3 = 0;
    }
    else if (param_3 == 0x10) {
      uVar3 = 1;
    }
    else {
      if (param_3 != 0x11) {
        if (*(int *)(param_1 + 0xd30) == 0) {
          return;
        }
        if ((*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) ==
             *(int *)(*(int *)(param_1 + 0x110) + 500)) && (param_3 == 0x12)) {
          uVar3 = Item_C_StatsDword18();
          Unit_ApplyTabardViaGuildCopy(uVar3);
          return;
        }
        if (*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) != *(int *)(*(int *)(param_1 + 0x110) + 500)
           ) {
          return;
        }
        if (param_3 == 0) {
          bVar1 = (byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 10);
        }
        else {
          if (param_3 != 0xe) goto LAB_005ed823;
          bVar1 = (byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 0xb);
        }
        if ((~bVar1 & 1) == 0) {
          return;
        }
LAB_005ed823:
        uVar3 = Item_C_StatsDword18();
        CharComponent_MapEquipSlotToDisplay(param_3,uVar3);
        return;
      }
      uVar3 = 2;
    }
    Unit_C_LoadHandItemComponent(uVar3);
    Unit_C_RebuildAttachEffectAt34d(*(undefined4 *)(param_1 + 0xd8),uVar3);
  }
  return;
}

