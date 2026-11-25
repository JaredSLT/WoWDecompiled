
undefined4 __fastcall Unit_C_FactionTemplateReaction(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x110) + 0x74);
  if ((iVar3 < 0) || (DAT_00c0dd40 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0dd3c + iVar3 * 4);
  }
  iVar1 = Unit_ChrRaceRecordPlus8();
  if ((iVar1 < 0) || (DAT_00c0dd40 < iVar1)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4);
  }
  if ((iVar3 != 0) && (iVar1 != 0)) {
    uVar2 = Unit_C_FactionRowReaction();
    return uVar2;
  }
  return 3;
}

