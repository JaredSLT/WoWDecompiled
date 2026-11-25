
void __fastcall PtrVec_PAX_HeapUpdate(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    uVar7 = *(uint *)(param_1 + 8);
    iVar6 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4);
    iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10);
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
    uVar8 = iVar3 - 1;
    if (*(uint *)(iVar1 + 4) < uVar8) {
      PtrVec_PAX_Reserve(uVar8 - *(uint *)(iVar1 + 4),1);
    }
    *(uint *)(iVar1 + 4) = uVar8;
    if (uVar8 != uVar7) {
      if (uVar7 < iVar3 - 2U) {
        while (uVar7 <= iVar3 - 3U >> 1) {
          uVar8 = uVar7 * 2 + 1;
          if ((uVar8 < iVar3 - 2U) &&
             (iVar5 = (*(code *)**(undefined4 **)
                                  (*(int *)(*(int *)(iVar1 + 8) + 4 + uVar8 * 4) +
                                  *(int *)(iVar1 + 0x10)))
                                (*(int *)(*(int *)(iVar1 + 8) + uVar8 * 4) + *(int *)(iVar1 + 0x10))
             , iVar5 != 0)) {
            uVar8 = uVar7 * 2 + 2;
          }
          iVar5 = (*(code *)**(undefined4 **)(*(int *)(iVar1 + 0x10) + iVar2))
                            (*(int *)(*(int *)(iVar1 + 8) + uVar8 * 4) + *(int *)(iVar1 + 0x10));
          if (iVar5 != 0) break;
          *(undefined4 *)(*(int *)(iVar1 + 8) + uVar7 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 8) + uVar8 * 4);
          iVar5 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10);
          *(uint *)(iVar5 + 8) = uVar7;
          *(int *)(iVar5 + 4) = iVar1;
          uVar7 = uVar8;
        }
      }
      *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) = iVar2;
      iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10);
      *(int *)(iVar3 + 4) = iVar1;
      *(uint *)(iVar3 + 8) = uVar7;
    }
    uVar7 = *(uint *)(iVar1 + 4);
    PtrVec_PAX_Reserve(1,1);
    *(uint *)(iVar1 + 4) = uVar7 + 1;
    while ((uVar8 = uVar7 - 1 >> 1, uVar7 != 0 &&
           (iVar3 = (*(code *)**(undefined4 **)
                                (*(int *)(*(int *)(iVar1 + 8) + uVar8 * 4) + *(int *)(iVar1 + 0x10))
                    )(iVar6 + *(int *)(iVar1 + 0x10)), iVar3 == 0))) {
      *(undefined4 *)(*(int *)(iVar1 + 8) + uVar7 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 8) + uVar8 * 4);
      iVar3 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10);
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 4) = iVar1;
      uVar7 = uVar8;
    }
    *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) = iVar6;
    iVar6 = *(int *)(*(int *)(iVar1 + 8) + uVar7 * 4) + *(int *)(iVar1 + 0x10);
    *(uint *)(iVar6 + 8) = uVar7;
    *(int *)(iVar6 + 4) = iVar1;
  }
  return;
}

