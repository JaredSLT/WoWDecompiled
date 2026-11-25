
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HashNode_static_destroy(void)

{
  int *piVar1;
  
  if ((DAT_00883ea8 & 1) == 0) {
    DAT_00883ea8 = DAT_00883ea8 | 1;
    _DAT_00883e78 = &PTR_FUN_0080131c;
    if (DAT_00883e94 != 0) {
      SMem3_FreeLockedAlways1(DAT_00883e94,s__________Storm_h_stpl_h_00832b00,0x8b3,0);
    }
    if (DAT_00883e8c != 0) {
      if (((DAT_00883e90 & 1) == 0) && (DAT_00883e90 != 0)) {
        piVar1 = (int *)((int)&DAT_00883e8c + (DAT_00883e90 - *(int *)(DAT_00883e8c + 4)));
      }
      else {
        piVar1 = (int *)(DAT_00883e90 & 0xfffffffe);
      }
      *piVar1 = DAT_00883e8c;
      *(uint *)(DAT_00883e8c + 4) = DAT_00883e90;
      DAT_00883e8c = 0;
      DAT_00883e90 = 0;
    }
    if (DAT_00883e84 != 0) {
      if (((DAT_00883e88 & 1) == 0) && (DAT_00883e88 != 0)) {
        piVar1 = (int *)((int)&DAT_00883e84 + (DAT_00883e88 - *(int *)(DAT_00883e84 + 4)));
      }
      else {
        piVar1 = (int *)(DAT_00883e88 & 0xfffffffe);
      }
      *piVar1 = DAT_00883e84;
      *(uint *)(DAT_00883e84 + 4) = DAT_00883e88;
      DAT_00883e84 = 0;
      DAT_00883e88 = 0;
    }
  }
  return;
}

