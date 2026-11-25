
void GruntTimerEvt_Schedule(undefined4 *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = GruntTimerEvt_HandleIsSet();
  if (iVar1 != 0) {
    param_1[2] = param_2;
    if (param_3 != '\0') {
      (**(code **)*param_1)();
    }
    WowConnection_InsertLinkByDeadline(param_1);
  }
  return;
}

