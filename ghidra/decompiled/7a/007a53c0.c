
uint FmodSound_InsertNode_Head_DAT_00cf5590(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int in_stack_00000010;
  
  Import_EnterCriticalSection();
  if (in_stack_00000010 == 0) {
    piVar2 = (int *)&DAT_00cf5590;
  }
  else {
    piVar2 = (int *)(DAT_00cf558c + in_stack_00000010);
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    uVar3 = piVar2[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)DAT_00cf5590;
  piVar2[1] = *(int *)((int)DAT_00cf5590 + 4);
  *(int *)((int)DAT_00cf5590 + 4) = in_stack_00000010;
  DAT_00cf5590 = piVar2;
  Import_LeaveCriticalSection_3();
  uVar3 = RetOnly_594();
  return uVar3 & 0xffffff00;
}

