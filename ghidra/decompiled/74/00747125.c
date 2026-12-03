
void crt_BuildCatchObject(int param_1,int param_2,byte *param_3,byte *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_008162f8;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  if (*(char *)(*(int *)(param_3 + 4) + 8) == '\0') {
    return;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return;
  }
  piVar1 = (int *)(*(int *)(param_3 + 8) + 0xc + param_2);
  local_8 = 0;
  if ((*param_3 & 8) == 0) {
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        ExceptionList = &local_14;
        iVar2 = IsBadReadPtr_ReturnsTrueWhenReadable(*(undefined4 *)(param_1 + 0x18),1);
        if ((iVar2 != 0) && (iVar2 = IsBadWritePtr_ReturnsTrueWhenWritable(piVar1,1), iVar2 != 0)) {
          uVar3 = AdjustPointer_MdispPdispVdisp(*(undefined4 *)(param_1 + 0x18),param_4 + 8,
                               *(undefined4 *)(param_4 + 0x14));
          Crt_Memmove_Alt(piVar1,uVar3);
          ExceptionList = local_14;
          return;
        }
      }
      else {
        ExceptionList = &local_14;
        iVar2 = IsBadReadPtr_ReturnsTrueWhenReadable(*(undefined4 *)(param_1 + 0x18),1);
        if (((iVar2 != 0) && (iVar2 = IsBadWritePtr_ReturnsTrueWhenWritable(piVar1,1), iVar2 != 0)) &&
           (iVar2 = IsBadCodePtr_ReturnsTrueWhenGood(*(undefined4 *)(param_4 + 0x18)), iVar2 != 0)) {
          if ((*param_4 & 4) != 0) {
            uVar3 = AdjustPointer_MdispPdispVdisp(*(undefined4 *)(param_1 + 0x18),param_4 + 8,1);
            LOCK_UNLOCK_UNRECOVERED_JUMPTABLE_3(piVar1,*(undefined4 *)(param_4 + 0x18),uVar3);
            ExceptionList = local_14;
            return;
          }
          uVar3 = AdjustPointer_MdispPdispVdisp(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
          LOCK_UNLOCK_UNRECOVERED_JUMPTABLE_2(piVar1,*(undefined4 *)(param_4 + 0x18),uVar3);
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      ExceptionList = &local_14;
      iVar2 = IsBadReadPtr_ReturnsTrueWhenReadable(*(undefined4 *)(param_1 + 0x18),1);
      if ((iVar2 != 0) && (iVar2 = IsBadWritePtr_ReturnsTrueWhenWritable(piVar1,1), iVar2 != 0)) {
        Crt_Memmove_Alt(piVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          ExceptionList = local_14;
          return;
        }
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          ExceptionList = local_14;
          return;
        }
        goto LAB_007471b3;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    iVar2 = IsBadReadPtr_ReturnsTrueWhenReadable(*(undefined4 *)(param_1 + 0x18),1);
    if ((iVar2 != 0) && (iVar2 = IsBadWritePtr_ReturnsTrueWhenWritable(piVar1,1), iVar2 != 0)) {
      iVar2 = *(int *)(param_1 + 0x18);
      *piVar1 = iVar2;
LAB_007471b3:
      iVar2 = AdjustPointer_MdispPdispVdisp(iVar2,param_4 + 8);
      *piVar1 = iVar2;
      ExceptionList = local_14;
      return;
    }
  }
  crt_inconsistency();
  ExceptionList = local_14;
  return;
}

