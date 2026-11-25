
undefined4 __thiscall CSimpleTop_HitStrataArmResize(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar1 = 0;
  local_c = 8;
  local_8 = (int *)(param_1 + 0xcf4);
  local_10 = param_1;
  do {
    local_c = local_c + -1;
    local_8 = local_8 + -1;
    if (iVar1 != 0) goto LAB_00765553;
    local_18 = *(undefined4 *)(param_2 + 0x24);
    iVar1 = *local_8;
    local_14 = *(undefined4 *)(param_2 + 0x28);
    iVar5 = *(int *)(iVar1 + 8);
    while (iVar5 != 0) {
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + -1;
      uVar4 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x14) + -4 + iVar2) + 0x14);
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        uVar4 = 0;
      }
      while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
        iVar2 = CSimpleFrame_HitTestRectOrParent(&local_18);
        if (iVar2 != 0) {
          iVar1 = CSimpleFrame_FindFlag1Parent();
          goto LAB_00765532;
        }
        iVar2 = CFrameStrataSlot_LinkPlusOffset(uVar4);
        uVar4 = *(uint *)(iVar2 + 4);
      }
    }
    iVar1 = 0;
LAB_00765532:
  } while (local_c != 0);
  if (iVar1 == 0) {
    return 0;
  }
LAB_00765553:
  if (param_4 == 0) {
    if ((*(uint *)(iVar1 + 0xb4) & 0x100) == 0) {
      return 0;
    }
  }
  else if ((*(uint *)(iVar1 + 0xb4) & 0x200) == 0) {
    return 0;
  }
  uVar3 = CSimpleTop_ClassifyPointArmResize(iVar1,param_3,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x28)
                       ,param_4);
  return uVar3;
}

