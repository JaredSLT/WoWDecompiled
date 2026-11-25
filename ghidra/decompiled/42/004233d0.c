
void __fastcall PtrVec_PAX_HeapRemoveIndexed(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar6 = *(uint *)(param_1 + 8);
    iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar6 * 4) + *(int *)(iVar1 + 0x10);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar3 = *(int *)(iVar1 + 4);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(int *)(iVar1 + 8) + -4 + iVar3 * 4);
    }
    iVar2 = *piVar4;
    uVar7 = iVar3 - 1;
    if (*(uint *)(iVar1 + 4) < uVar7) {
      PtrVec_PAX_Reserve(uVar7 - *(uint *)(iVar1 + 4),1);
    }
    *(uint *)(iVar1 + 4) = uVar7;
    if (uVar7 != uVar6) {
      if (uVar6 < iVar3 - 2U) {
        while (uVar6 <= iVar3 - 3U >> 1) {
          uVar7 = uVar6 * 2 + 1;
          if ((uVar7 < iVar3 - 2U) &&
             (iVar5 = (*(code *)**(undefined4 **)
                                  (*(int *)(*(int *)(iVar1 + 8) + 4 + uVar7 * 4) +
                                  *(int *)(iVar1 + 0x10)))
                                (*(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10))
             , iVar5 != 0)) {
            uVar7 = uVar6 * 2 + 2;
          }
          iVar5 = (*(code *)**(undefined4 **)(*(int *)(iVar1 + 0x10) + iVar2))
                            (*(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10));
          if (iVar5 != 0) break;
          *(undefined4 *)(*(int *)(iVar1 + 8) + uVar6 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 8) + uVar7 * 4);
          iVar5 = *(int *)(*(int *)(iVar1 + 8) + uVar6 * 4) + *(int *)(iVar1 + 0x10);
          *(uint *)(iVar5 + 8) = uVar6;
          *(int *)(iVar5 + 4) = iVar1;
          uVar6 = uVar7;
        }
      }
      *(int *)(*(int *)(iVar1 + 8) + uVar6 * 4) = iVar2;
      iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar6 * 4) + *(int *)(iVar1 + 0x10);
      *(int *)(iVar3 + 4) = iVar1;
      *(uint *)(iVar3 + 8) = uVar6;
    }
  }
  return;
}

