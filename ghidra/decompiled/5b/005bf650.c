
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CLightList_LinkAndHashInsert(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  float10 fVar14;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_8;
  
  DAT_0085f3e4 = 1;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  uVar13 = *(uint *)(param_1 + 0x58);
  if (((uVar13 & 1) != 0) || (uVar13 == 0)) {
    uVar13 = 0;
  }
  while (((uVar13 & 1) == 0 && (uVar13 != 0))) {
    iVar5 = CLightList_NodeFromOffset(uVar13);
    uVar8 = *(uint *)(iVar5 + 4);
    CLightList_UnlinkOwnerNode();
    CLightList_UnlinkOwnerNode();
    if ((*(byte *)(param_1 + 8) & 2) != 0) {
      iVar5 = *(int *)(uVar13 + 4);
      if (((*(uint *)(iVar5 + 0x20) & 1) == 0) && (*(uint *)(iVar5 + 0x20) != 0)) {
        UnlinkTwoNodes_IfField8(iVar5);
        (*(code *)*DAT_00c2a66c)(iVar5);
      }
    }
    SpliceRelNode_BeforeOff_OrHeadIf1(uVar13,2,0);
    uVar13 = uVar8;
  }
  if ((*(uint *)(param_1 + 8) & 1) != 0) {
    if ((*(uint *)(param_1 + 8) & 2) == 0) {
      if (((((uint)DAT_00c2a6f0 & 1) != 0) || (DAT_00c2a6f0 == (int *)0x0)) ||
         (piVar6 = DAT_00c2a6f0, DAT_00c2a6f0 == (int *)0x0)) {
        piVar6 = (int *)CGxuLightLink_AllocAndLink(2,0,0);
      }
      CLightList_UnlinkOwnerNode();
      SpliceRelNode_BeforeOff_OrHeadIf1(piVar6,2,0);
      piVar7 = (int *)CLightList_NodeFromOffset(piVar6);
      if (*piVar7 != 0) {
        CLightList_UnlinkOwnerNode();
      }
      *piVar7 = (int)DAT_00c2a714;
      piVar7[1] = *(int *)((int)DAT_00c2a714 + 4);
      *(int **)((int)DAT_00c2a714 + 4) = piVar6;
      DAT_00c2a714 = piVar7;
      *piVar6 = param_1;
      piVar6[1] = (int)&DAT_00c2a6f8;
      return;
    }
    local_8 = (*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x24)) * _DAT_00804478;
    if (*(float *)(param_1 + 0x34) != DAT_007ffd74) {
      local_8 = local_8 / *(float *)(param_1 + 0x34);
    }
    C3Vector_StoreXYZ(*(float *)(param_1 + 0xc) - local_8,*(float *)(param_1 + 0x10) - local_8,
                 *(float *)(param_1 + 0x14) - local_8);
    C3Vector_StoreXYZ(local_8 + *(float *)(param_1 + 0xc),local_8 + *(float *)(param_1 + 0x10),
                 local_8 + *(float *)(param_1 + 0x14));
    uVar13 = (uint)ROUND(local_3c / _DAT_00c2a6c4 - _DAT_0085f3dc);
    fVar4 = local_44 / _DAT_00c2a6c4 - _DAT_0085f3dc;
    iVar1 = (int)ROUND(local_48 / _DAT_00c2a6c4 - _DAT_0085f3dc);
    for (iVar5 = (int)ROUND(local_38 / _DAT_00c2a6c4 - _DAT_0085f3dc); iVar5 <= (int)ROUND(fVar4);
        iVar5 = iVar5 + 1) {
      if ((int)uVar13 <= iVar1) {
        local_8 = (float)uVar13;
        do {
          uVar8 = (uint)local_8 & 0xffff | iVar5 << 0x10;
          uVar11 = uVar8 % 0x1fff;
          if (DAT_00c2a690 != 0xffffffff) {
            puVar12 = *(uint **)(DAT_00c2a688 + (DAT_00c2a690 & uVar11) * 0xc + 8);
            if ((((uint)puVar12 & 1) != 0) || (puVar12 == (uint *)0x0)) {
              puVar12 = (uint *)0x0;
            }
            while ((((uint)puVar12 & 1) == 0 && (puVar12 != (uint *)0x0))) {
              if ((*puVar12 == uVar11) && (puVar12[5] == uVar8)) goto LAB_005bf8fa;
              iVar9 = CLightList_PtrPlusOffsetOrNext(puVar12);
              puVar12 = *(uint **)(iVar9 + 4);
            }
          }
          puVar12 = (uint *)CLightList_HashInsertOrRehash(uVar11,0,0);
          puVar12[5] = uVar8;
          *puVar12 = uVar11;
LAB_005bf8fa:
          fVar2 = *(float *)(param_1 + 0x34);
          fVar3 = *(float *)(param_1 + 0x38);
          Player_ClickUnit_SubVec3(param_1 + 0xc);
          fVar14 = (float10)Code_d94108d9();
          fVar14 = SQRT(fVar14);
          fVar2 = (float)((float10)*(float *)(param_1 + 0x28) /
                          (fVar14 * (float10)fVar2 + fVar14 * fVar14 * (float10)fVar3 +
                          (float10)_DAT_007ff9d8) + (float10)*(float *)(param_1 + 0x24));
          if (((((uint)DAT_00c2a6f0 & 1) != 0) || (DAT_00c2a6f0 == (int *)0x0)) ||
             (piVar6 = DAT_00c2a6f0, DAT_00c2a6f0 == (int *)0x0)) {
            piVar6 = (int *)CGxuLightLink_AllocAndLink(2,0,0);
          }
          CLightList_UnlinkOwnerNode();
          SpliceRelNode_BeforeOff_OrHeadIf1(piVar6,2,0);
          piVar6[2] = (int)fVar2;
          *piVar6 = param_1;
          piVar6[1] = (int)puVar12;
          for (uVar8 = puVar12[8]; ((uVar8 & 1) == 0 && (uVar8 != 0));
              uVar8 = *(uint *)(uVar8 + 0x18)) {
            if (*(float *)(uVar8 + 8) <= fVar2) {
              piVar7 = (int *)CLightList_NodeFromOffset(piVar6);
              if (*piVar7 != 0) {
                CLightList_UnlinkOwnerNode();
              }
              piVar10 = (int *)CLightList_NodeFromOffset(uVar8);
              iVar9 = *piVar10;
              *piVar7 = iVar9;
              piVar7[1] = *(int *)(iVar9 + 4);
              *(int **)(iVar9 + 4) = piVar6;
              *piVar10 = (int)piVar7;
              goto LAB_005bfa10;
            }
          }
          SpliceRelNode_BeforeOff_OrHeadIf1(piVar6,2,0);
LAB_005bfa10:
          local_8 = (float)((int)local_8 + 1);
        } while ((int)local_8 <= iVar1);
      }
    }
  }
  return;
}

