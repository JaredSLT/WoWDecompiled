
uint ObjectMgr_LookupGuidAndField34(uint param_1,int param_2)

{
  uint uVar1;
  
  if (*(uint *)(DAT_00b41414 + 0x24) != 0xffffffff) {
    uVar1 = *(uint *)(*(int *)(DAT_00b41414 + 0x1c) +
                      (*(uint *)(DAT_00b41414 + 0x24) & param_1) * 0xc + 8);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
        uVar1 = *(uint *)(*(int *)(*(int *)(DAT_00b41414 + 0x1c) +
                                  (param_1 & *(uint *)(DAT_00b41414 + 0x24)) * 0xc) + uVar1 + 4)) {
      if ((*(uint *)(uVar1 + 0x18) == param_1) &&
         ((*(uint *)(uVar1 + 0x30) == param_1 && (*(int *)(uVar1 + 0x34) == param_2)))) {
        return uVar1;
      }
    }
  }
  return 0;
}

