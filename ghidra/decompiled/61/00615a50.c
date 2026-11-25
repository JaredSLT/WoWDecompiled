
void __fastcall CPlayerMoveEvent_DrainList(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (iVar2 != 0) {
    Movement_UnlinkEventOrError57();
    return;
  }
  while ((piVar1 = *(int **)(param_1 + 8), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    CPlayerMoveEvent_UnlinkNode();
    if (*piVar1 != 0) {
      piVar3 = (int *)CPlayerMoveEvent_ResolveLink(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUCPlayerMoveEvent___008613e4,0xfffffffe,0);
  }
  return;
}

