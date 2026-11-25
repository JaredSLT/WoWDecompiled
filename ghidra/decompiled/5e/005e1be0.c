
void Player_C_ResolvePendingItemSwap(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (param_1 < DAT_00c4c294) {
    iVar9 = param_1 * 0x20;
    if (param_2 == 0) {
      piVar4 = (int *)TheTypedLookup(*(undefined4 *)(iVar9 + DAT_00c4c298),
                                     *(undefined4 *)(iVar9 + 4 + DAT_00c4c298),0x164b);
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 0x10))();
        if (iVar5 != 0) {
          uVar3 = *(uint *)(iVar9 + 0x10 + DAT_00c4c298);
          puVar6 = (uint *)(**(code **)(*piVar4 + 0x10))();
          if (uVar3 < *puVar6) {
            uVar7 = *(undefined4 *)(puVar6[1] + uVar3 * 8);
            uVar8 = *(undefined4 *)(puVar6[1] + 4 + uVar3 * 8);
          }
          else {
            uVar7 = 0;
            uVar8 = 0;
          }
          GameUI_ClearItemLockBit(uVar7,uVar8);
        }
      }
      piVar4 = (int *)TheTypedLookup(*(undefined4 *)(iVar9 + 8 + DAT_00c4c298),
                                     *(undefined4 *)(iVar9 + 0xc + DAT_00c4c298),0x164f);
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 0x10))();
        if (iVar5 != 0) {
          uVar3 = *(uint *)(iVar9 + 0x14 + DAT_00c4c298);
          puVar6 = (uint *)(**(code **)(*piVar4 + 0x10))();
          if (uVar3 < *puVar6) {
            uVar7 = *(undefined4 *)(puVar6[1] + uVar3 * 8);
            uVar8 = *(undefined4 *)(puVar6[1] + 4 + uVar3 * 8);
          }
          else {
            uVar7 = 0;
            uVar8 = 0;
          }
          GameUI_ClearItemLockBit(uVar7,uVar8);
        }
      }
    }
    else {
      iVar5 = *(int *)(iVar9 + 8 + DAT_00c4c298);
      iVar2 = *(int *)(iVar9 + 0xc + DAT_00c4c298);
      if (iVar5 == 0 && iVar2 == 0) {
        Player_C_CursorAutoEquipSlot(*(undefined4 *)(iVar9 + DAT_00c4c298),*(undefined4 *)(iVar9 + 4 + DAT_00c4c298)
                     ,*(undefined4 *)(iVar9 + 0x10 + DAT_00c4c298),1);
      }
      else {
        Player_C_SendItemSwap(0,0,*(undefined4 *)(iVar9 + DAT_00c4c298),
                     *(undefined4 *)(iVar9 + 4 + DAT_00c4c298),
                     *(undefined4 *)(iVar9 + 0x10 + DAT_00c4c298),iVar5,iVar2,
                     *(undefined4 *)(iVar9 + 0x14 + DAT_00c4c298),1);
      }
    }
    puVar1 = (undefined4 *)(iVar9 + DAT_00c4c298);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0xffffffff;
    puVar1[5] = 0xffffffff;
    puVar1[6] = 0;
  }
  return;
}

