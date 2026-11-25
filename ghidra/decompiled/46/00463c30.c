
void CObjectHeapList_LogUsageUnderLock(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int local_c;
  int local_8;
  
  Import_EnterCriticalSection();
  local_10 = DAT_00b232a8;
  iVar5 = 0;
  local_c = 0;
  local_8 = 0;
  RetOnly_37(s__u_Heaps_in_use__008366b8,DAT_00b232a8);
  if (local_10 != 0) {
    iVar4 = DAT_00b232ac;
    do {
      iVar4 = iVar5 + iVar4;
      uVar2 = CObjectHeapList_SumStrideCField8();
      RetOnly_37(s___s___u_blocks___u_objs_per_bloc_00836668,iVar4 + 0x1c,
                   *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0x14),
                   *(undefined4 *)(iVar4 + 0x10),uVar2);
      iVar4 = DAT_00b232ac;
      iVar1 = iVar5 + DAT_00b232ac;
      iVar3 = CObjectHeapList_SumStrideCField8();
      local_c = local_c + iVar3 * *(int *)(iVar1 + 0x10);
      local_8 = local_8 + *(int *)(iVar1 + 0x14) * *(int *)(iVar1 + 0x10) * *(int *)(iVar1 + 4);
      iVar5 = iVar5 + 0x6c;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  RetOnly_37(s__u_total_object_bytes_used___u_b_00836628,local_c,local_8);
  Import_LeaveCriticalSection_3();
  return;
}

