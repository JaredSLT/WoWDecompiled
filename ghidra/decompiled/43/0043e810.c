
void __thiscall OsNet_UnlinkRepostDeleteNode(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  piVar1 = (int *)(param_2 + -8);
  piVar5 = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar5 = param_1 + 0x20;
  }
  iVar2 = *piVar5;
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
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x11));
  iVar4 = OsNet_SeqlockFn_CallWithRecord(*(undefined4 *)(param_2 + 0x20),param_3,*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18),5);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_2 + -4);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + -4);
    *piVar1 = 0;
    *(undefined4 *)(param_2 + -4) = 0;
  }
  SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
  if (iVar4 == 0) {
    (**(code **)(*param_1 + 0x24))();
  }
  return;
}

