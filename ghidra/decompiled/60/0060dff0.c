
void __thiscall Unit_C_LocalOrQueueMove13(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    Movement_StopSwimCbOrQueue13(param_2);
    return;
  }
  if ((param_3 == 0) &&
     ((iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4), iVar1 == 0 ||
      ((*(byte *)(iVar1 + 0x18) & 4) != 0)))) {
    CPlayerMoveEvent_QueueType13Zero(param_2);
    return;
  }
  Movement_ClearSwimOrRelink118();
  return;
}

