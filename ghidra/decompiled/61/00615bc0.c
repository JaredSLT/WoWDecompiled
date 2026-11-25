
undefined4 Movement_C_SendWalkDbOrHeartbeatEe(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Movement_StorePitchOrStartFall(*(undefined4 *)(param_2 + 0x20));
  if (iVar1 == 0) {
    uVar2 = Unit_C_SendOpcode199OrMoveFanIn(param_1,0xdb,*(undefined1 *)(param_2 + 0x4d),0,0);
    return uVar2;
  }
  if (*(char *)(param_2 + 0x4d) == '\0') {
    return 0;
  }
  Unit_C_SendMoveStoreC70ThenFanIn(param_1,0xee,0,0);
  return 1;
}

