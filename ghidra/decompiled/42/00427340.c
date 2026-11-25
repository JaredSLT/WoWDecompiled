
void __fastcall EventReg_FreeZeroNodesAt30(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x30);
  if ((((uint)piVar1 & 1) != 0) || (piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  while ((piVar4 = piVar1, ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    piVar1 = (int *)piVar4[1];
    if (piVar4[2] == 0) {
      Import_EnterCriticalSection();
      puVar2 = (undefined4 *)piVar4[2];
      if (puVar2 != (undefined4 *)0x0) {
        piVar3 = puVar2 + 1;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          (**(code **)*puVar2)();
        }
      }
      piVar4[2] = 0;
      piVar4[3] = -1;
      puVar2 = (undefined4 *)piVar4[2];
      if (puVar2 != (undefined4 *)0x0) {
        piVar3 = puVar2 + 1;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          (**(code **)*puVar2)();
        }
      }
      if (*piVar4 != 0) {
        piVar3 = (int *)EventReg_Dispatch_NextObject(0xffffffff);
        *piVar3 = *piVar4;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      Freelist_PushNodeDecLive(piVar4,0,0);
      Import_LeaveCriticalSection_3();
    }
  }
  return;
}

