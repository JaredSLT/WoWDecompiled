
void CPlayer_DeleteAndClearMoveEvents(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (iVar2 != 0) {
    thunk_ClearObject104IfFieldD4();
    if (*(int *)(iVar2 + 0x104) != 0) {
      Crt_fclose(*(int *)(iVar2 + 0x104));
    }
    *(undefined4 *)(iVar2 + 0x104) = 0;
    if (*(int *)(iVar2 + 0x108) != 0) {
      Crt_fclose(*(int *)(iVar2 + 0x108));
    }
    *(undefined4 *)(iVar2 + 0x108) = 0;
    while (((*(uint *)(iVar2 + 0x120) & 1) == 0 && (*(uint *)(iVar2 + 0x120) != 0))) {
      CPlayer_UnlinkMoveEventHead();
    }
    CPlayer_UnlinkMoveEventHead();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
    thunk_ObjectMgr_SetFieldD4();
    while (((piVar1 = DAT_00c4db90, ((uint)DAT_00c4db90 & 1) == 0 && (DAT_00c4db90 != (int *)0x0))
           && (DAT_00c4db90 != (int *)0x0))) {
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
  }
  return;
}

