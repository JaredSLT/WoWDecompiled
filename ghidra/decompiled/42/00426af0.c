
void EventReg_ReleaseAt30FreeIfEmpty(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  iVar4 = EventReg_FindOrAllocObserverKey(param_1,0);
  if (iVar4 != 0) {
    EventReg_ReleaseMatchOrAllAt30(param_2);
    if ((((*(uint *)(iVar4 + 0x24) & 1) != 0) || (*(uint *)(iVar4 + 0x24) == 0)) &&
       (((*(uint *)(iVar4 + 0x30) & 1) != 0 || (*(uint *)(iVar4 + 0x30) == 0)))) {
      puVar5 = (undefined4 *)CObserver_EnsureTable(0);
      if (*(int *)(iVar4 + 8) != 0) {
        iVar2 = *(int *)(iVar4 + 4);
        piVar1 = (int *)(iVar4 + 4);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar4 + 8);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar6 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar6 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 8);
          *piVar1 = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        iVar2 = *(int *)(iVar4 + 0xc);
        piVar1 = (int *)(iVar4 + 0xc);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar4 + 0x10);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar6 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar6 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar6 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x10);
          *piVar1 = 0;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
      }
      (**(code **)*puVar5)(iVar4);
    }
  }
  return;
}

