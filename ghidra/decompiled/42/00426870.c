
bool __thiscall EventReg_DispatchKeyThenRetire(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  iVar4 = EventReg_FindOrAllocObserverKey(param_2,0);
  if (iVar4 == 0) {
    return false;
  }
  param_1[1] = param_1[1] + 1;
  iVar5 = EventReg_RunCallbacksUntilFlag(param_3);
  iVar6 = EventReg_InvokeVfunc10AnyHit(param_3);
  if (((*(uint *)(iVar4 + 0x18) & 0xfffffff) == 0) && ((*(uint *)(iVar4 + 0x18) & 0x80000000) != 0))
  {
    EventReg_FreeZeroNodesAt24();
    EventReg_FreeZeroNodesAt30();
    *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) & 0x7fffffff;
    if ((((*(uint *)(iVar4 + 0x24) & 1) != 0) || (*(uint *)(iVar4 + 0x24) == 0)) &&
       (((*(uint *)(iVar4 + 0x30) & 1) != 0 || (*(uint *)(iVar4 + 0x30) == 0)))) {
      puVar7 = (undefined4 *)CObserver_EnsureTable(0);
      if (*(int *)(iVar4 + 8) != 0) {
        iVar2 = *(int *)(iVar4 + 4);
        piVar1 = (int *)(iVar4 + 4);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar4 + 8);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar8 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar8 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar8 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 8);
          *piVar1 = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        iVar2 = *(int *)(iVar4 + 0xc);
        piVar1 = (int *)(iVar4 + 0xc);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(iVar4 + 0x10);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar8 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar8 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar8 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x10);
          *piVar1 = 0;
          *(undefined4 *)(iVar4 + 0x10) = 0;
        }
      }
      (**(code **)*puVar7)(iVar4);
    }
  }
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)*param_1)();
  }
  return iVar6 != 0 || iVar5 != 0;
}

