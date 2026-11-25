
void __thiscall Movement_StopSwimCbOrQueue13(int param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0xa4) != 0) && ((*(byte *)(*(int *)(param_1 + 0xa4) + 0x18) & 4) == 0)) {
    Movement_ClearSwimOrRelink118();
    Unit_C_SendOpcode199OrMoveFanIn(param_2,0xcb,1,0,0);
    return;
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CPlayerMoveEvent_FillInsertAndRelink(param_2,0x13,1,0,&local_10,0,0);
  return;
}

