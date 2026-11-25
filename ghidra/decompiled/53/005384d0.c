
/* re-world.md: size stated next to this address
   re-world.md: introduced as the function */

void __fastcall NetInternal_DispatchEvents(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  
  Import_EnterCriticalSection();
  bVar3 = false;
  SSync_LockedInc();
  uVar5 = param_1[9];
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    piVar1 = (int *)*param_1;
    if ((char)piVar1[0x698] == '\0') {
      switch(*(undefined4 *)(uVar5 + 8)) {
      case 0x12:
        (**(code **)(*piVar1 + 0x30))
                  (*(undefined4 *)(uVar5 + 0xc),*(undefined4 *)(uVar5 + 0x10),
                   *(undefined4 *)(uVar5 + 0x14));
        break;
      case 0x13:
        (**(code **)(*piVar1 + 0x34))();
        break;
      case 0x14:
        (**(code **)(*piVar1 + 0x38))();
        break;
      case 0x15:
        (**(code **)(*piVar1 + 0x3c))();
        break;
      case 0x16:
        *(undefined1 *)(piVar1 + 0x698) = 1;
        bVar3 = true;
      }
    }
    puVar2 = (undefined4 *)*param_1;
    iVar4 = SSync_LockedDec();
    if ((iVar4 == 0) && (*(char *)(puVar2 + 0x698) != '\0')) {
      (**(code **)*puVar2)(1);
    }
  }
  if (!bVar3) {
    NetClient_PingIfDue();
  }
  puVar2 = (undefined4 *)*param_1;
  iVar4 = SSync_LockedDec();
  if ((iVar4 == 0) && (*(char *)(puVar2 + 0x698) != '\0')) {
    (**(code **)*puVar2)(1);
  }
  while ((uVar5 = param_1[9], (uVar5 & 1) == 0 && (uVar5 != 0))) {
    if (*(int *)(uVar5 + 0x10) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(uVar5 + 0x10),s_E__build_buildWoW_WoW_Source_Net_008557a0,0x2f,0);
    }
    NetEventQueueNode_Unlink();
    NetEventQueueNode_Unlink();
    SMem3_FreeLockedAlways1(uVar5,s___AUNETEVENTQUEUENODE___00855788,0xfffffffe,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

