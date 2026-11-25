
undefined4 __fastcall Unit_ChrRaceRecordPlus8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x69);
  if (((int)uVar2 <= DAT_00c0dee4) && (iVar1 = *(int *)(DAT_00c0dee0 + uVar2 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}

