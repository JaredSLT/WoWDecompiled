
int __fastcall Bag_CountEmptySlotsNested(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  uVar1 = *param_1;
  uVar4 = 0;
  local_8 = 0;
  if (uVar1 == 0) {
    return 0;
  }
  do {
    if ((char)param_1[4] == '\0') {
LAB_0062299b:
      if ((uVar1 <= uVar4) ||
         (*(int *)(param_1[1] + uVar4 * 8) == 0 && *(int *)(param_1[1] + 4 + uVar4 * 8) == 0)) {
        local_8 = local_8 + 1;
      }
    }
    else if ((((0x12 < uVar4) && ((uVar4 < 0x27 || (0x3e < uVar4)))) &&
             ((uVar4 < 0x3f || (0x44 < uVar4)))) &&
            (((uVar4 < 0x51 || (0x70 < uVar4)) && ((uVar4 < 0x45 || (0x50 < uVar4)))))) {
      if ((uVar4 < 0x13) || (0x16 < uVar4)) goto LAB_0062299b;
      piVar2 = (int *)Bag_C_ItemAtSlot(uVar4);
      if ((piVar2 != (int *)0x0) && (iVar3 = ItemStats_GetClass(), iVar3 == 1)) {
        (**(code **)(*piVar2 + 0x10))();
        iVar3 = Bag_CountEmptySlotsNested();
        local_8 = local_8 + iVar3;
      }
    }
    uVar1 = *param_1;
    uVar4 = uVar4 + 1;
    if (uVar1 <= uVar4) {
      return local_8;
    }
  } while( true );
}

