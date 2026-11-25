
undefined4 CObjectHeapList_PrintHeapUsage(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = CObjectHeapList_LockReturnBase();
  local_10 = *(int *)(iVar3 + 4);
  local_c = 0;
  local_8 = 0;
  ConsoleClient_VWriteLineStack0c(s__u_Heaps_in_use__00836598,7,local_10);
  if (local_10 != 0) {
    iVar4 = *(int *)(iVar3 + 8);
    iVar9 = 0;
    do {
      iVar7 = *(int *)(iVar9 + 4 + iVar4);
      iVar4 = iVar9 + iVar4;
      iVar1 = *(int *)(iVar4 + 0x14);
      uVar8 = iVar7 * iVar1;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x10);
      iVar5 = CObjectHeapList_SumStrideCField8();
      uVar6 = CObjectHeapList_SumStrideCField8((uint)(iVar5 * 100) / uVar8);
      ConsoleClient_VWriteLineStack0c(s___s___u_blocks___u_objs_per_bloc_00836540,7,iVar4 + 0x1c,iVar7,iVar1,uVar2,
                   uVar6);
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0x10 + iVar9);
      iVar7 = CObjectHeapList_SumStrideCField8();
      local_c = local_c + iVar7 * iVar4;
      iVar4 = *(int *)(iVar3 + 8);
      local_8 = local_8 + *(int *)(iVar9 + 0x14 + iVar4) * *(int *)(iVar9 + 0x10 + iVar4) *
                          *(int *)(iVar9 + 4 + iVar4);
      iVar9 = iVar9 + 0x6c;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  ConsoleClient_VWriteLineStack0c(s__u_total_object_bytes_used___u_b_00836504,7,local_c,local_8);
  thunk_Import_LeaveCriticalSection_3();
  return 1;
}

