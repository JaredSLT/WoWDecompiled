
int __thiscall ChatChannel_ClearPendingUsers(int param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  while ((uVar2 = *(uint *)(param_1 + 0x8c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    PendingUserList_Unlink();
    SMem3_FreeLockedAlways1(uVar2,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
  }
  piVar1 = (int *)(param_1 + 0x88);
  while ((piVar4 = *(int **)(param_1 + 0x8c), ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    if (*piVar4 != 0) {
      piVar3 = (int *)PENDINGUSERLIST_LinkByteOrOffset(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)PENDINGUSERLIST_LinkByteOrOffset(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x8c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

