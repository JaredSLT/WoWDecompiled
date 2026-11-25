
void __thiscall Unit_C_ApplyNpcFlagDelta(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x110) + 0x234);
  param_2 = uVar1 ^ param_2;
  if (((((param_2 & 1) != 0) && ((uVar1 & 1) == 0)) && (DAT_00bc3f58 == **(int **)(param_1 + 8))) &&
     (DAT_00bc3f5c == (*(int **)(param_1 + 8))[1])) {
    Gossip_SetInteractGuid();
  }
  if ((((param_2 & 2) != 0) && (Player_C_QueryUnitQuestAndTaxi(), (uVar1 & 2) == 0)) &&
     ((DAT_00be0810 == **(int **)(param_1 + 8) && (DAT_00be0814 == (*(int **)(param_1 + 8))[1])))) {
    QuestFrame_CloseGiver();
  }
  if ((((param_2 & 8) != 0) && (Player_C_QueryUnitQuestAndTaxi(), (uVar1 & 8) == 0)) &&
     ((DAT_00bb4ab8 == **(int **)(param_1 + 8) && (DAT_00bb4abc == (*(int **)(param_1 + 8))[1])))) {
    TaxiMap_EndInteractFreePaths();
  }
  if (((((param_2 & 0x10) != 0) && ((uVar1 & 0x10) == 0)) &&
      (DAT_00b73a00 == **(int **)(param_1 + 8))) && (DAT_00b73a04 == (*(int **)(param_1 + 8))[1])) {
    ClassTrainer_SetInteractGuid();
  }
  if ((((param_2 & 0x100) != 0) && ((uVar1 & 0x100) == 0)) &&
     ((DAT_00bdd038 == **(int **)(param_1 + 8) && (DAT_00bdd03c == (*(int **)(param_1 + 8))[1])))) {
    BankFrame_SetInteractGuid();
  }
  return;
}

