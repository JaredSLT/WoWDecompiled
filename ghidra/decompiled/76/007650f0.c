
undefined4 __thiscall CSimpleTop_OccludeStrataAndRaise(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if ((*(byte *)(param_2 + 0xb4) & 1) == 0) {
    for (param_2 = *(uint *)(param_2 + 0x9c); param_2 != 0; param_2 = *(uint *)(param_2 + 0x9c)) {
      if ((*(byte *)(param_2 + 0xb4) & 1) != 0) goto LAB_00765130;
    }
  }
  else {
LAB_00765130:
    if (param_2 != 0) {
      local_c = param_1;
      local_8 = param_2;
      if (param_3 != 0) {
        if (((*(byte *)(param_2 + 0x60) & 1) == 0) || (iVar2 = CLayoutFrame_TestFlag4(), iVar2 != 0)) {
          CLayoutFrame_RefreshOrDefer(1);
        }
        iVar2 = *(int *)(param_1 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4);
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        Rect4_AssignAll(0);
        uVar6 = *(uint *)(param_2 + 0xc4);
        if (uVar6 < *(uint *)(iVar2 + 8)) {
          do {
            uVar5 = *(uint *)(*(int *)(*(int *)(iVar2 + 0x14) + uVar6 * 4) + 0x14);
            if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
              uVar5 = 0;
            }
            while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
              if ((param_2 != uVar5) && (iVar4 = CSimpleFrame_ParentChainHas(param_2), iVar4 == 0)) {
                CLayoutFrame_CopyCachedRect(&local_1c);
                CLayoutFrame_CopyCachedRect(local_2c);
                Rect4_WriteIntersection(local_3c,local_2c);
                cVar1 = Rect4_SpansPositive();
                param_2 = local_8;
                if (cVar1 != '\0') {
                  uVar3 = 1;
                  goto LAB_0076519e;
                }
              }
              iVar4 = CFrameStrataSlot_LinkPlusOffset(uVar5);
              uVar5 = *(uint *)(iVar4 + 4);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(iVar2 + 8));
        }
        uVar3 = 0;
LAB_0076519e:
        CSimpleFrame_SetFlagMaskB4(0x10,uVar3);
      }
      iVar2 = local_c;
      if ((*(byte *)(param_2 + 0xb4) & 0x10) != 0) {
        CSimpleTop_CompactStrataLevels(*(undefined4 *)(param_2 + 0xc0));
        CSimpleFrame_SetLevelC4(*(undefined4 *)(*(int *)(iVar2 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4) + 8),1);
        *(undefined4 *)(iVar2 + 0x1100) = 1;
      }
      return 1;
    }
  }
  return 0;
}

