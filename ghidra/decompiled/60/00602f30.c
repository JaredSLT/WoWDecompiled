
void __thiscall Unit_C_EndLocalLoot_FlushMoveIfActive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  Unit_C_EndLocalAndReleaseLoot(1,0);
  MoveInfo_DrainEvents1_ThenDeltaPos(param_3,param_4);
  if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    Client_GetTickPtr();
    MovePending_ClearBits16to19();
    uVar1 = 1;
    Client_GetTickPtr(param_2,1);
    InputControl_FlushMoveKeys(param_2,uVar1);
  }
  return;
}

