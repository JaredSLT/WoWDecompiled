
undefined4 Unit_C_DiffAuraSlots(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *local_8;
  
  iVar4 = TheTypedLookup(param_1,param_2,0x57d);
  if (iVar4 != 0) {
    uVar6 = 0;
    uVar7 = 0xa4;
    do {
      uVar5 = uVar6 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if ((*(int *)((int)param_3 + (uVar7 - 0xa4)) == 0) ||
         ((*(byte *)((uVar6 >> 1) + 0xc0 + (int)param_3) >> (((byte)uVar6 & 1) << 2) & 0xe) == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      iVar1 = *(int *)((int)param_3 + (uVar7 - 0xa4));
      if ((iVar1 == *(int *)(uVar7 + *(int *)(iVar4 + 0x110))) &&
         ((*(byte *)((int)uVar6 / 2 + 0x164 + *(int *)(iVar4 + 0x110)) >> (((byte)uVar5 & 7) << 2) &
          0xe) != 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((bVar2) && (!bVar3)) {
        Unit_C_DropAuraSlot(uVar6,iVar1);
      }
      uVar7 = uVar7 + 4;
      uVar6 = uVar6 + 1;
    } while (uVar7 < 0x164);
    uVar6 = 0;
    local_8 = param_3;
    do {
      iVar1 = *(int *)((int)local_8 + *(int *)(iVar4 + 0x110) + (0xa4 - (int)param_3));
      uVar7 = uVar6 & 0x80000001;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
      }
      if ((*local_8 == iVar1) &&
         ((*(byte *)((uVar6 >> 1) + 0xc0 + (int)param_3) >> (((byte)uVar6 & 1) << 2) & 0xe) != 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((iVar1 == 0) ||
         ((*(byte *)((int)uVar6 / 2 + 0x164 + *(int *)(iVar4 + 0x110)) >> (((byte)uVar7 & 7) << 2) &
          0xe) == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if ((!bVar2) && (bVar3)) {
        Unit_C_GainAuraSlot(uVar6,iVar1);
      }
      uVar6 = uVar6 + 1;
      local_8 = local_8 + 1;
    } while (uVar6 < 0x30);
  }
  return 1;
}

