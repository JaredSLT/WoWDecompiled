
void __fastcall CSimpleHTML_PlaceContentHyperlinks(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    while ((uVar5 = *(uint *)(param_1 + 0x36c), (uVar5 & 1) == 0 && (uVar5 != 0))) {
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        piVar6 = (int *)(param_1 + 0x368);
      }
      else {
        piVar6 = (int *)(*(int *)(param_1 + 0x364) + uVar5);
      }
      if (*piVar6 != 0) {
        piVar3 = (int *)CSimpleHTML_ResolveRelativeLink(0xffffffff);
        *piVar3 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      CSimpleHTML_RecycleContentNode(uVar5);
    }
    local_8 = *(uint *)(param_1 + 0x344);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    for (; ((local_8 & 1) == 0 && (local_8 != 0)); local_8 = *(uint *)(local_8 + 4)) {
      if (*(int *)(local_8 + 8) == 1) {
        iVar1 = *(int *)(local_8 + 0xc);
        if (*(int *)(iVar1 + 0xf8) != 0) {
          GetField08OrError57();
        }
        local_10 = CGxFont_ReturnField80OrZero();
        if (local_10 != 0) {
          local_c = 0;
          do {
            iVar4 = CSimpleHyperlinkedFrame_Acquire();
            if (iVar4 == 0) {
              piVar6 = (int *)(param_1 + 0x368);
            }
            else {
              piVar6 = (int *)(*(int *)(param_1 + 0x364) + iVar4);
            }
            iVar2 = *piVar6;
            if (iVar2 != 0) {
              uVar5 = piVar6[1];
              if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
                piVar3 = (int *)((int)piVar6 + (uVar5 - *(int *)(iVar2 + 4)));
              }
              else {
                piVar3 = (int *)(uVar5 & 0xfffffffe);
              }
              *piVar3 = iVar2;
              *(int *)(*piVar6 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
            }
            iVar2 = *(int *)(param_1 + 0x368);
            *piVar6 = iVar2;
            piVar6[1] = *(int *)(iVar2 + 4);
            *(int *)(iVar2 + 4) = iVar4;
            *(int **)(param_1 + 0x368) = piVar6;
            CSimpleHyperlinkedFrame_Place(iVar1,local_c + local_14);
            local_c = local_c + 0x20;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
      }
    }
  }
  return;
}

