
void __thiscall CSimpleTop_CompactStrataLevels(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  uVar3 = *(uint *)(*(int *)(param_1 + 0xcd4 + param_2 * 4) + 8);
  uVar5 = 0;
  uVar2 = 0xffffffff;
  local_c = 0;
  local_8 = uVar3;
  if (uVar3 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xcd4 + param_2 * 4) + 8) = 0;
    return;
  }
  do {
    uVar1 = *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0xcd4 + param_2 * 4) + 0x14) + uVar5 * 4)
                     + 0x14);
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
LAB_00764f6c:
      if (uVar2 == 0xffffffff) goto LAB_00764f48;
      iVar4 = uVar5 - uVar2;
      uVar1 = uVar5;
      if (uVar5 < uVar3) {
        do {
          uVar3 = *(uint *)(param_1 + 0xcc4);
          if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
            uVar3 = 0;
          }
          for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
              uVar3 = *(uint *)(*(int *)(param_1 + 0xcbc) + uVar3 + 4)) {
            if ((*(int *)(uVar3 + 0xc0) == param_2) && (*(uint *)(uVar3 + 0xc4) == uVar5)) {
              CSimpleFrame_SetLevelC4(*(uint *)(uVar3 + 0xc4) - iVar4,0);
            }
          }
          uVar5 = uVar5 + 1;
          uVar3 = local_8;
          uVar1 = local_c;
        } while (uVar5 < local_8);
      }
      uVar3 = uVar3 - iVar4;
      uVar2 = 0xffffffff;
      local_8 = uVar3;
    }
    else {
      uVar1 = *(uint *)(param_1 + 0xcc4);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
          uVar1 = *(uint *)(*(int *)(param_1 + 0xcbc) + uVar1 + 4)) {
        if ((*(int *)(uVar1 + 0xc0) == param_2) && (*(uint *)(uVar1 + 0xc4) == uVar5))
        goto LAB_00764f6c;
        uVar3 = local_8;
        uVar5 = local_c;
      }
      if (uVar2 == 0xffffffff) {
        uVar2 = uVar5;
      }
LAB_00764f48:
      uVar1 = uVar5 + 1;
      local_c = uVar1;
    }
    uVar5 = uVar1;
    if (uVar3 <= uVar1) {
      if (uVar2 == 0xffffffff) {
        *(uint *)(*(int *)(param_1 + 0xcd4 + param_2 * 4) + 8) = uVar3;
        return;
      }
      *(uint *)(*(int *)(param_1 + 0xcd4 + param_2 * 4) + 8) = uVar2;
      return;
    }
  } while( true );
}

