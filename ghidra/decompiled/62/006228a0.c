
undefined4 __thiscall Bag_C_ItemAtSlot(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((((char)param_1[4] != '\0') &&
      (((0x26 < (int)param_2 && ((int)param_2 < 0x3f)) ||
       ((0x3e < (int)param_2 && ((int)param_2 < 0x45)))))) &&
     (DAT_00bdd038 == 0 && DAT_00bdd03c == 0)) {
    return 0;
  }
  if ((int)*param_1 <= (int)param_2) {
    return 0;
  }
  if (param_2 < *param_1) {
    uVar2 = *(undefined4 *)(param_1[1] + param_2 * 8);
    uVar1 = *(undefined4 *)(param_1[1] + 4 + param_2 * 8);
  }
  else {
    uVar2 = 0;
    uVar1 = 0;
  }
  uVar2 = TheTypedLookup(uVar2,uVar1,0x172);
  return uVar2;
}

