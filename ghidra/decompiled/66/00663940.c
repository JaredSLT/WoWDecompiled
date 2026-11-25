
void SBig_Free(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x160) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x160),s__E_00854040,0xfffffffe,0);
    }
    puVar4 = (undefined4 *)(param_1 + 0x15c);
    iVar3 = 0x10;
    do {
      piVar1 = puVar4 + -5;
      puVar4 = puVar4 + -5;
      if (*piVar1 != 0) {
        uVar6 = 0;
        uVar5 = 0xfffffffe;
        uVar2 = CObjectHeapList_PtrPlus8(0xfffffffe,0);
        SMem3_FreeLockedAlways1(*puVar4,uVar2,uVar5,uVar6);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(param_1 + 8) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__I_00832e00,0xfffffffe,0);
    }
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

