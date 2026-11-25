
undefined4 __fastcall FT_UnlinkFoundModuleOrErr24(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
    return 0x24;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0x23;
  }
  iVar2 = *(int *)(iVar1 + 0x60);
  if (iVar2 == 0) {
    return 0x22;
  }
  iVar3 = List_FindByField8();
  if (iVar3 != 0) {
    DList_UnlinkNode();
    FT_Mem_FreeAndClear();
    if (*(int **)(iVar1 + 0x58) == param_1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      if (*(int *)(iVar1 + 0x6c) != 0) {
        *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(*(int *)(iVar1 + 0x6c) + 8);
      }
    }
    FT_CallDonePtrsThenFreePair(iVar2);
  }
  return 0;
}

