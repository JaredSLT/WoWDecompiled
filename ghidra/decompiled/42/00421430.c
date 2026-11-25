
int __fastcall EvtSched_HeapPopRoot(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  Import_EnterCriticalSection();
  iVar1 = *(int *)(DAT_00883f18 + param_1 * 4);
  if (*(int *)(iVar1 + 0x28) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = **(int **)(iVar1 + 0x2c);
    iVar3 = *(int *)(iVar1 + 0x34) + iVar6;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    iVar3 = *(int *)(iVar1 + 0x28);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(int *)(iVar1 + 0x2c) + -4 + iVar3 * 4);
    }
    iVar2 = *piVar4;
    uVar7 = iVar3 - 1;
    if (*(uint *)(iVar1 + 0x28) < uVar7) {
      PtrVec_PAX_Reserve(uVar7 - *(uint *)(iVar1 + 0x28),1);
    }
    *(uint *)(iVar1 + 0x28) = uVar7;
    if (uVar7 != 0) {
      uVar7 = 0;
      if (iVar3 != 2) {
        do {
          uVar8 = uVar7 * 2 + 1;
          if ((uVar8 < iVar3 - 2U) &&
             (iVar5 = (*(code *)**(undefined4 **)
                                  (*(int *)(*(int *)(iVar1 + 0x2c) + 4 + uVar8 * 4) +
                                  *(int *)(iVar1 + 0x34)))
                                (*(int *)(*(int *)(iVar1 + 0x2c) + uVar8 * 4) +
                                 *(int *)(iVar1 + 0x34)), iVar5 != 0)) {
            uVar8 = uVar7 * 2 + 2;
          }
          iVar5 = (*(code *)**(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar2))
                            (*(int *)(*(int *)(iVar1 + 0x2c) + uVar8 * 4) + *(int *)(iVar1 + 0x34));
          if (iVar5 != 0) break;
          *(undefined4 *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 0x2c) + uVar8 * 4);
          iVar5 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) + *(int *)(iVar1 + 0x34);
          *(uint *)(iVar5 + 8) = uVar7;
          *(int *)(iVar5 + 4) = iVar1 + 0x24;
          uVar7 = uVar8;
        } while (uVar8 <= iVar3 - 3U >> 1);
      }
      *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) = iVar2;
      iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + uVar7 * 4) + *(int *)(iVar1 + 0x34);
      *(int *)(iVar3 + 4) = iVar1 + 0x24;
      *(uint *)(iVar3 + 8) = uVar7;
    }
  }
  Import_LeaveCriticalSection_3();
  return iVar6;
}

