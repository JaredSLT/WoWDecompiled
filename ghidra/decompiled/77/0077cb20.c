
void __thiscall CSimpleEditBox_ShiftCursorByLetters(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = WalkField380WhileValueAtMostKey(*(undefined4 *)(param_1 + 0x36c));
  iVar7 = *(int *)(param_1 + 0x37c) + -2;
  param_2 = iVar4 + param_2;
  if ((param_2 <= iVar7) && (iVar7 = param_2, param_2 < 0)) {
    iVar7 = 0;
  }
  if (iVar7 == iVar4) {
    if ((param_3 == 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined4 *)(param_1 + 0x35c) = 0;
      *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
      return;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x380);
    iVar4 = *(int *)(iVar1 + iVar4 * 4);
    uVar8 = 0;
    uVar5 = CSimpleEditBox_CountLetterRuns(iVar4,*(int *)(param_1 + 0x36c) - iVar4);
    iVar4 = CSimpleEditBox_SumRunSpan(*(undefined4 *)(iVar1 + iVar7 * 4),uVar5,uVar8);
    uVar2 = *(uint *)(iVar1 + iVar7 * 4);
    uVar3 = *(uint *)(iVar1 + 4 + iVar7 * 4);
    uVar6 = iVar4 + uVar2;
    if ((uVar2 < uVar3) && (uVar3 <= uVar6)) {
      iVar7 = CSimpleEditBox_SumRunSpan(uVar3,0xffffffff,0);
      uVar6 = uVar3 - iVar7;
    }
    iVar7 = uVar6 - *(int *)(param_1 + 0x36c);
    if (param_3 == 0) {
      if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
        *(undefined4 *)(param_1 + 0x360) = 0;
        *(undefined4 *)(param_1 + 0x35c) = 0;
        *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
      }
    }
    else {
      if (*(int *)(param_1 + 0x35c) == *(int *)(param_1 + 0x360)) {
        CopyField36cIntoRangeEnds();
      }
      ExtendRangeFromField36cSetFlag2(iVar7);
    }
    *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + iVar7;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 4;
  }
  return;
}

