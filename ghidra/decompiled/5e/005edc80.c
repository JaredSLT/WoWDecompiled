
void __thiscall Player_C_SendOpenItem(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  iVar2 = param_2;
  cVar3 = Player_C_ItemBagAndSlot(param_2,&param_2,local_14 + 3);
  if (cVar3 != '\0') {
    iVar4 = EvtContext_FindLockedNode8();
    Player_C_SetAutoLoot(CONCAT31((int3)((uint)-(iVar4 + -1) >> 8),'\x01' - (iVar4 + -1 != 0)));
    puVar1 = *(undefined4 **)(iVar2 + 8);
    *(undefined4 *)(param_1 + 0x1d28) = *puVar1;
    *(undefined4 *)(param_1 + 0x1d2c) = puVar1[1];
    puVar1 = *(undefined4 **)(iVar2 + 8);
    GameUI_SetItemLockBit(*puVar1,puVar1[1]);
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0xac);
    CDataStore_AppendU8(param_2);
    CDataStore_AppendU8(local_14[3]);
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return;
}

