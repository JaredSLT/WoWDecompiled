
void Player_C_SendAutostoreBankItem(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  piVar2 = (int *)TheTypedLookup(param_1,param_2,0x15ff);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 != 0) {
      puVar4 = (uint *)(**(code **)(*piVar2 + 0x10))();
      if ((param_3 < *puVar4) &&
         (*(int *)(puVar4[1] + param_3 * 8) != 0 || *(int *)(puVar4[1] + 4 + param_3 * 8) != 0)) {
        uVar1 = Player_C_BagSlotIndex(param_1,param_2);
        local_18 = 0;
        local_14 = 0;
        local_10[0] = 0;
        local_10[1] = 0;
        local_10[2] = 0xffffffff;
        CDataStore_AppendU32(0x282);
        CDataStore_AppendU8(uVar1);
        CDataStore_AppendU8(param_3);
        local_10[2] = 0;
        TheSendFanIn();
        if (local_10[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
        }
      }
    }
  }
  return;
}

