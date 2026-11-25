
undefined4 * __thiscall OsNet_NETSELSOCKPTR_Destroy(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_008022d0;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    OsTcp_ListenThread_UnlinkTwoLinks();
    SMem3_FreeLockedAlways1(uVar2,s___AUNETSELSOCKPTR_OsNet___00834a34,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    NETSELSOCKPTR_LinkAtOffset(uVar2);
    NETSELSOCKPTR_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)NETSELSOCKPTR_PrevLink(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_008022e0;
  NETSELSOCKPTR_ClearCountDrainOrUnlink(1);
  TSExplicitList_NETSELSOCKPTR_FreeBuckets();
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    NETSELSOCKPTR_LinkAtOffset(uVar2);
    NETSELSOCKPTR_UnlinkNode();
  }
  NETSELSOCKPTR_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

