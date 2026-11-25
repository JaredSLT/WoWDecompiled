
void __fastcall ObjectMgr_GrowExplicitListAndLink(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = DAT_00b41414;
  uVar2 = **(uint **)(param_1 + 8);
  uVar3 = (*(uint **)(param_1 + 8))[1];
  puVar1 = (uint *)(DAT_00b41414 + 0x24);
  if (*puVar1 == 0xffffffff) {
    *puVar1 = 3;
    TSExplicitList_CGObject_C_SetCount(*puVar1 + 1);
    uVar7 = 0;
    do {
      ObjectMgr_RetargetExplicitList(0x1c);
      uVar7 = uVar7 + 1;
    } while (uVar7 <= *puVar1);
  }
  uVar7 = *puVar1;
  if (uVar7 < 0x1fff) {
    if (*(uint *)(iVar4 + 0x10) < 4) {
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    else {
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) - 3;
    }
    uVar7 = *(uint *)((uVar7 & uVar2) * 0xc + *(int *)(iVar4 + 0x1c) + 8);
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    while( true ) {
      if (((uVar7 & 1) != 0) || (uVar7 == 0)) goto LAB_004644ad;
      uVar6 = *(int *)(iVar4 + 0x10) + 1;
      *(uint *)(iVar4 + 0x10) = uVar6;
      if (0xd < uVar6) break;
      iVar5 = TSExplicitList_CGObject_C_SlotOrSentinel(uVar7);
      uVar7 = *(uint *)(iVar5 + 4);
    }
    uVar7 = *puVar1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    TSExplicitList_CGObject_C_RehashToCount(uVar7 * 2 + 2);
  }
LAB_004644ad:
  ObjectMgr_MoveExplicitLink(param_1,2,0);
  ObjectMgr_MoveExplicitLink(param_1,2,0);
  *(uint *)(param_1 + 0x18) = uVar2;
  *(uint *)(param_1 + 0x30) = uVar2;
  *(uint *)(param_1 + 0x34) = uVar3;
  return;
}

