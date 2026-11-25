
void Player_C_CursorAutoEquipSlot(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  piVar2 = (int *)TheTypedLookup(param_1,param_2,0x15ec);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 != 0) {
      puVar4 = (uint *)(**(code **)(*piVar2 + 0x10))();
      if (param_3 < *puVar4) {
        iVar3 = *(int *)(puVar4[1] + param_3 * 8);
        iVar1 = *(int *)(puVar4[1] + 4 + param_3 * 8);
        if (iVar3 != 0 || iVar1 != 0) {
          iVar5 = Player_C_CursorAutoEquipSlot_HasPair(iVar3,iVar1);
          if (iVar5 != 0) {
            Player_C_FormatIndexedMessage(0x1b4);
            return;
          }
          Player_C_SetCursorObject(iVar3,iVar1,param_1,param_2,0);
          Player_C_AutoEquipCursorItem(param_4);
        }
      }
    }
  }
  return;
}

