
void __fastcall LCDEntity_AllocNode(int param_1)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = CObjectHeapList_LockedAllocOrError57(&local_8);
  if (iVar1 == 0) {
    return;
  }
  if ((*(char *)(param_1 + 4) == '\0') && (local_8 != 0)) {
    *(undefined4 *)(local_8 + 0x10) = 0;
    *(undefined4 *)(local_8 + 0x14) = 0;
    *(undefined4 *)(local_8 + 4) = 0;
    *(undefined4 *)(local_8 + 8) = 0;
    *(undefined4 *)(local_8 + 0xc) = 0;
    *(undefined4 *)(local_8 + 0x50) = 0;
    *(undefined4 *)(local_8 + 0x54) = 0;
  }
  *(undefined4 *)(local_8 + 0x18) = local_c;
  return;
}

