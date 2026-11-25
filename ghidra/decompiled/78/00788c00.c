
void __fastcall CSimpleHyperlinkedFrame_Acquire_2(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  while ((uVar7 = *(uint *)(param_1 + 0x3b4), (uVar7 & 1) == 0 && (uVar7 != 0))) {
    if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      piVar3 = (int *)(param_1 + 0x3b0);
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x3ac) + uVar7);
    }
    iVar8 = *piVar3;
    if (iVar8 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar6 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar8 + 4)));
      }
      else {
        piVar6 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar6 = iVar8;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    CSimpleHTML_RecycleContentNode(uVar7);
  }
  local_10 = *(int *)(param_1 + 0x34c);
  if (local_10 != 0) {
    iVar8 = local_10 << 4;
    do {
      iVar8 = iVar8 + -0x10;
      iVar4 = *(int *)(param_1 + 0x3a4) + iVar8;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x3a4) + 0xc + iVar8) + 8) != 0) {
        if (*(int *)(*(int *)(iVar4 + 8) + 0xf8) != 0) {
          GetField08OrError57();
        }
        local_c = CGxFont_ReturnField80OrZero();
        if (local_c != 0) {
          local_8 = 0;
          do {
            iVar5 = CSimpleHyperlinkedFrame_Acquire();
            if (iVar5 == 0) {
              piVar3 = (int *)(param_1 + 0x3b0);
            }
            else {
              piVar3 = (int *)(*(int *)(param_1 + 0x3ac) + iVar5);
            }
            iVar2 = *piVar3;
            if (iVar2 != 0) {
              uVar7 = piVar3[1];
              if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
                piVar6 = (int *)((int)piVar3 + (uVar7 - *(int *)(iVar2 + 4)));
              }
              else {
                piVar6 = (int *)(uVar7 & 0xfffffffe);
              }
              *piVar6 = iVar2;
              *(int *)(*piVar3 + 4) = piVar3[1];
              *piVar3 = 0;
              piVar3[1] = 0;
            }
            iVar2 = *(int *)(param_1 + 0x3b0);
            *piVar3 = iVar2;
            piVar3[1] = *(int *)(iVar2 + 4);
            *(int *)(iVar2 + 4) = iVar5;
            *(int **)(param_1 + 0x3b0) = piVar3;
            CSimpleHyperlinkedFrame_Place(*(undefined4 *)(iVar4 + 8),local_8 + local_14);
            local_8 = local_8 + 0x20;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  return;
}

