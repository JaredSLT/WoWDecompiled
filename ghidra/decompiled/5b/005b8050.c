
int __fastcall WowConnection_ExpireLinkOrRemain(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  Import_EnterCriticalSection();
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if ((((uint)puVar1 & 1) == 0) && (puVar1 != (undefined4 *)0x0)) {
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
    iVar2 = puVar1[1];
    if (0 < iVar2 - iVar4) {
      Import_LeaveCriticalSection_3();
      return iVar2 - iVar4;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + (int)puVar1);
    piVar5 = (int *)(*(int *)(param_1 + 0x20) + (int)puVar1);
    if (iVar2 != 0) {
      uVar3 = piVar5[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar6 = (int *)((int)piVar5 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar6 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar6 = iVar2;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    Import_LeaveCriticalSection_3();
    (**(code **)*puVar1)();
    WowConnection_InsertLinkByDeadline(puVar1);
    return 100;
  }
  Import_LeaveCriticalSection_3();
  return 100;
}

