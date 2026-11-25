
void __fastcall Player_C_ShowCloakSlot_2ba(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar2 = Player_C_VisibleItemSlot(0xe);
  if ((((iVar2 != 0) && (iVar2 = Item_C_StatsDword18(), iVar2 != 0)) &&
      (*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) == *(int *)(*(int *)(param_1 + 0x110) + 500))) &&
     (*(int *)(param_1 + 0xd30) != 0)) {
    uVar3 = Item_C_StatsDword18();
    CharComponent_MapEquipSlotToDisplay(0xe,uVar3);
  }
  if (((~(byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 0xb) & 1) == 0) &&
     (lVar1 = **(longlong **)(param_1 + 8), lVar4 = TheActivePlayerGetter(), lVar4 == lVar1)) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x2ba);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

