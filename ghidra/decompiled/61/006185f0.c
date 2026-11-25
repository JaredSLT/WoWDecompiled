
void __thiscall Movement_DrainEventsForceFixedZ(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar3 = 0;
  if (param_2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x40) & 0x800;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x800;
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  cVar1 = Movement_HasPendingEvent();
  while (cVar1 != '\0') {
    iVar4 = param_2;
    uVar5 = param_3;
    uVar6 = uVar3;
    uVar2 = Movement_PendingEventPtr(param_2,param_3,uVar3);
    Movement_CommitPendingFlagsAndSpline(uVar2,iVar4,uVar5,uVar6);
    cVar1 = Movement_HasPendingEvent();
  }
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & (uVar3 | 0xfffff7ff);
  }
  return;
}

