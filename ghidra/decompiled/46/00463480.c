
void CObjectHeapList_StaticDtor(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (DAT_00b232a8 != 0) {
    local_c = 0;
    do {
      iVar2 = local_c + DAT_00b232ac;
      uVar3 = 0;
      if (*(int *)(iVar2 + 4) != 0) {
        do {
          IObjectAlloc_DeleteNode(0);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 4));
      }
      if (*(int *)(iVar2 + 8) != 0) {
        uVar5 = 0;
        uVar4 = 0xfffffffe;
        uVar1 = CObjectHeapList_PtrPlus8(0xfffffffe,0);
        SMem3_FreeLockedAlways1(*(undefined4 *)(iVar2 + 8),uVar1,uVar4,uVar5);
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x6c;
    } while (local_8 < DAT_00b232a8);
  }
  if (DAT_00b232ac != 0) {
    SMem3_FreeLockedAlways1(DAT_00b232ac,s___AVCObjectHeapList___008365b8,0xfffffffe,0);
  }
  return;
}

