
void SFile_PumpRequestList_AllocOrFillByte48(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  if (((DAT_00c53fa0 == 0) && ((DAT_00c53fac & 1) == 0)) && (DAT_00c53fac != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    uVar6 = DAT_0086652c;
    local_8 = DAT_0086652c;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
    if (((DAT_00c53fac & 1) != 0) || (uVar7 = DAT_00c53fac, DAT_00c53fac == 0)) {
      uVar7 = 0;
    }
    for (; ((uVar7 & 1) == 0 && (uVar7 != 0)); uVar7 = *(uint *)(uVar7 + 4)) {
      iVar3 = SFile_AddRefByHandle();
      if (iVar3 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 8));
      }
      SFile_LockFindAddRef();
      if ((*(int *)(uVar7 + 0x18) == 3) ||
         ((*(int *)(uVar7 + 0x18) == 2 &&
          ((uint)(*(int *)(uVar7 + 0x24) + *(int *)(uVar7 + 0x20)) <=
           *(uint *)(*(int *)(uVar7 + 8) + 0x164))))) {
        if (*(int *)(uVar7 + 0x14) != 0) {
          *(undefined4 *)(*(int *)(uVar7 + 8) + 0x164) = *(undefined4 *)(uVar7 + 0x20);
          *(undefined4 *)(uVar7 + 0x30) = 0;
          *(undefined4 *)(uVar7 + 0x1c) = 0;
          goto LAB_00652123;
        }
        iVar4 = StoreField2c_ReturnVcall10CursorOrMinus1();
        if (iVar4 != -1) {
          if (*(uint *)(uVar7 + 0x2c) < *(uint *)(uVar7 + 0x24)) {
            if (uVar6 <= (uint)(iVar4 - *(int *)(uVar7 + 0xc)) % *(uint *)(uVar7 + 0x40)) {
              local_c = *(uint *)(uVar7 + 0x40) - *(int *)(uVar7 + 0xc);
              if (uVar6 < local_c) {
                local_c = uVar6;
              }
              local_10 = (undefined4 *)0x0;
              iVar4 = (**(code **)(**(int **)(uVar7 + 0x3c) + 0x2c))
                                (*(int **)(uVar7 + 0x3c),*(undefined4 *)(uVar7 + 0xc),local_c,
                                 &local_10,&local_c,0,0,0);
              if (-1 < iVar4) {
                uVar2 = *(undefined1 *)(uVar7 + 0x48);
                puVar9 = local_10;
                for (uVar6 = local_c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar9 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
                  puVar9 = puVar9 + 1;
                }
                for (uVar6 = local_c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(undefined1 *)puVar9 = uVar2;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                }
                (**(code **)(**(int **)(uVar7 + 0x3c) + 0x4c))
                          (*(int **)(uVar7 + 0x3c),local_10,local_c,0,0);
                uVar8 = *(int *)(uVar7 + 0xc) + local_c;
                *(uint *)(uVar7 + 0x30) = *(int *)(uVar7 + 0x30) + local_c;
                *(uint *)(uVar7 + 0x1c) = *(int *)(uVar7 + 0x1c) + local_c;
                *(uint *)(uVar7 + 0xc) = uVar8;
                uVar6 = local_8;
                if (*(uint *)(uVar7 + 0x40) <= uVar8) {
                  *(uint *)(uVar7 + 0xc) = uVar8 - *(uint *)(uVar7 + 0x40);
                }
              }
            }
            *(undefined4 *)(uVar7 + 0x18) = 3;
            goto LAB_00652123;
          }
          (**(code **)(**(int **)(uVar7 + 0x3c) + 0x48))(*(int **)(uVar7 + 0x3c));
          *(undefined4 *)(uVar7 + 0x18) = 4;
        }
      }
      else {
LAB_00652123:
        if (*(int *)(uVar7 + 0x18) == 2) {
          iVar4 = StoreField2c_ReturnVcall10CursorOrMinus1();
          if (iVar4 != -1) {
            if (uVar6 <= (uint)(iVar4 - *(int *)(uVar7 + 0xc)) % *(uint *)(uVar7 + 0x40)) {
              uVar8 = *(uint *)(uVar7 + 0x40) - *(int *)(uVar7 + 0xc);
              if (uVar6 < uVar8) {
                uVar8 = uVar6;
              }
              iVar4 = *(int *)(*(int *)(uVar7 + 8) + 0x164);
              uVar5 = (*(int *)(uVar7 + 0x24) + *(int *)(uVar7 + 0x20)) - iVar4;
              if (uVar5 <= uVar8) {
                uVar8 = uVar5;
              }
              if (((DAT_00c53f00 != 0) &&
                  (uVar5 = *(int *)(*(int *)(*(int *)(uVar7 + 8) + 0x130) + 0x27c) - 1U &
                           iVar4 + uVar8, uVar6 = local_8, uVar5 != 0)) && (uVar5 < uVar8)) {
                uVar8 = uVar8 - uVar5;
              }
              REQUEST_Alloc(0,0,*(undefined4 *)(uVar7 + 0x3c),*(undefined4 *)(uVar7 + 0xc),uVar7,
                           uVar8,0,0,0,1,0,0);
              piVar1 = (int *)(*(int *)(uVar7 + 8) + 0x164);
              *piVar1 = *piVar1 + uVar8;
              uVar8 = *(int *)(uVar7 + 0xc) + uVar6;
              *(uint *)(uVar7 + 0xc) = uVar8;
              if (*(uint *)(uVar7 + 0x40) <= uVar8) {
                *(uint *)(uVar7 + 0xc) = uVar8 - *(uint *)(uVar7 + 0x40);
              }
            }
          }
        }
        else if (*(int *)(uVar7 + 0x18) == 0) {
          local_c = *(int *)(uVar7 + 0x24) - *(int *)(uVar7 + 0x28);
          uVar8 = 0;
          if (*(uint *)(uVar7 + 0x40) < local_c) {
            local_c = *(uint *)(uVar7 + 0x40);
          }
          *(int *)(*(int *)(uVar7 + 8) + 0x164) = *(int *)(uVar7 + 0x20) + *(int *)(uVar7 + 0x28);
          local_10 = (undefined4 *)0x0;
          if (DAT_00c53f00 != 0) {
            uVar8 = uVar6;
            if (local_c <= uVar6) {
              uVar8 = local_c;
            }
            uVar6 = *(int *)(*(int *)(*(int *)(uVar7 + 8) + 0x130) + 0x27c) - 1U &
                    *(int *)(*(int *)(uVar7 + 8) + 0x164) + uVar8;
            if ((uVar6 != 0) && (uVar6 < uVar8)) {
              uVar8 = uVar8 - uVar6;
            }
            local_10 = (undefined4 *)0x1;
            REQUEST_Alloc(0,0,*(undefined4 *)(uVar7 + 0x3c),0,uVar7,uVar8,0,0,0,1,0,0);
            *(uint *)(*(int *)(uVar7 + 8) + 0x164) = *(int *)(*(int *)(uVar7 + 8) + 0x164) + uVar8;
            uVar6 = local_8;
          }
          if (uVar8 < local_c) {
            do {
              puVar9 = local_10;
              if (local_c - uVar8 <= uVar6) {
                uVar6 = local_c - uVar8;
              }
              local_10 = (undefined4 *)((int)local_10 + 1);
              REQUEST_Alloc(0,0,*(undefined4 *)(uVar7 + 0x3c),uVar8,uVar7,uVar6,puVar9,0,0,1,0,0);
              *(uint *)(*(int *)(uVar7 + 8) + 0x164) = *(int *)(*(int *)(uVar7 + 8) + 0x164) + uVar6
              ;
              uVar8 = uVar8 + local_8;
              uVar6 = local_8;
            } while (uVar8 < local_c);
          }
          *(undefined4 *)(uVar7 + 0x18) = 1;
          *(uint *)(uVar7 + 0xc) = uVar8 % *(uint *)(uVar7 + 0x40);
        }
      }
      SFile_DecArchiveRef();
      if (iVar3 != 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 8));
      }
      SFile_DecFileRef();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  }
  return;
}

