
void Movement_SetFacingIfEventMatches(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = Movement_PendingEventPtr();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  if ((((iVar1 != 0) && (*(char *)(iVar1 + 0x4c) != '\0')) && (*(int *)(iVar1 + 0xc) != 0x26)) &&
     ((*(int *)(iVar2 + 0x38) == *(int *)(iVar1 + 0x28) &&
      (*(int *)(iVar2 + 0x3c) == *(int *)(iVar1 + 0x2c))))) {
    Movement_C_SetFacingOverSpan(param_1,*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0x1c));
    return;
  }
  *(undefined4 *)(iVar2 + 0x148) = 0;
  return;
}

