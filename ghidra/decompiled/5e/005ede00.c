
undefined4 __thiscall Player_C_BagFamilyError(int param_1,byte param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0xff) {
    return 0;
  }
  uVar1 = (uint)param_2;
  if (uVar1 < *(uint *)(param_1 + 0x1d38)) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + uVar1 * 8);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x1d3c) + 4 + uVar1 * 8);
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
  }
  iVar3 = TheTypedLookup(uVar4,uVar2,0x2429);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = Item_C_BagFamilyId();
  if (iVar3 == 0) {
    return 0;
  }
  if (((-1 < iVar3) && (iVar3 <= DAT_00c0dc3c)) &&
     (iVar3 = *(int *)(DAT_00c0dc38 + iVar3 * 4), iVar3 != 0)) {
    Player_C_FormatIndexedMessage(0x118,*(undefined4 *)(iVar3 + 4 + DAT_00c0e080 * 4));
    return 1;
  }
  return 0;
}

