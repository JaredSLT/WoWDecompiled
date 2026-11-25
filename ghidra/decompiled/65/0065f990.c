
void __thiscall Huffman_BuildTree_DAT_0080eef0_102(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *local_10;
  uint local_c;
  
  while ((piVar1 = *(int **)(param_1 + 0x3064), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0)))
  {
    if (*piVar1 != 0) {
      Unlink_Clear_Link0_And_Link4();
    }
    *piVar1 = param_1 + 0x3054;
    piVar1[1] = *(int *)(param_1 + 0x3058);
    puVar2 = (undefined4 *)ReturnLink1_Masked_fffffffe_OrPlusParam2(*(undefined4 *)(param_1 + 0x3050));
    *puVar2 = piVar1;
    *(int **)(param_1 + 0x3058) = piVar1;
  }
  local_10 = (undefined4 *)(param_1 + 0x306c);
  puVar2 = local_10;
  for (iVar5 = 0x102; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_c = 0;
  uVar6 = 0;
  do {
    uVar3 = local_c;
    if ((&DAT_0080eef0)[uVar6 + (param_2 & 0xff) * 0x102] != '\0') {
      puVar7 = *(uint **)(param_1 + 0x3058);
      if (((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) || (puVar7 == (uint *)0x0)) {
        puVar7 = (uint *)(param_1 + 8 + *(int *)(param_1 + 0x3068) * 0x18);
        *(int *)(param_1 + 0x3068) = *(int *)(param_1 + 0x3068) + 1;
      }
      RelinkNode_ClearBothLinks_Insert_Mode1(puVar7,2,0);
      puVar7[4] = 0;
      puVar7[5] = 0;
      *local_10 = puVar7;
      puVar7[2] = uVar6;
      uVar3 = (uint)(byte)(&DAT_0080eef0)[uVar6 + (param_2 & 0xff) * 0x102];
      puVar7[3] = uVar3;
      if (uVar3 < local_c) {
        uVar8 = *(uint *)(param_1 + 0x3064);
        if ((uVar8 & 1) == 0) {
          while (uVar8 != 0) {
            if ((uVar8 == 0) || (uVar3 <= *(uint *)(uVar8 + 0xc))) goto LAB_0065fabb;
            uVar8 = *(uint *)(uVar8 + 4);
            if ((uVar8 & 1) != 0) break;
          }
        }
        uVar8 = 0;
LAB_0065fabb:
        if (*puVar7 != 0) {
          Unlink_Clear_Link0_And_Link4();
        }
        if (uVar8 == 0) {
          puVar4 = (uint *)(param_1 + 0x3060);
        }
        else {
          puVar4 = (uint *)Return_Param1_Plus4_IfParam2Zero(uVar8);
        }
        uVar3 = *puVar4;
        *puVar7 = uVar3;
        puVar7[1] = *(uint *)(uVar3 + 4);
        *(uint **)(uVar3 + 4) = puVar7;
        *puVar4 = (uint)puVar7;
        uVar3 = local_c;
      }
    }
    local_c = uVar3;
    uVar6 = uVar6 + 1;
    local_10 = local_10 + 1;
  } while ((int)uVar6 < 0x100);
  if ((int)uVar6 < 0x102) {
    puVar7 = (uint *)(param_1 + 0x306c + uVar6 * 4);
    do {
      uVar3 = *(uint *)(param_1 + 0x3058);
      if ((((uVar3 & 1) != 0) || (uVar3 == 0)) || (uVar3 == 0)) {
        uVar3 = param_1 + 8 + *(int *)(param_1 + 0x3068) * 0x18;
        *(int *)(param_1 + 0x3068) = *(int *)(param_1 + 0x3068) + 1;
      }
      RelinkNode_ClearBothLinks_Insert_Mode1(uVar3,1,0);
      *(undefined4 *)(uVar3 + 0x10) = 0;
      *(undefined4 *)(uVar3 + 0x14) = 0;
      *puVar7 = uVar3;
      *(uint *)(uVar3 + 8) = uVar6;
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
      *(undefined4 *)(uVar3 + 0xc) = 1;
    } while ((int)uVar6 < 0x102);
  }
  uVar6 = *(uint *)(param_1 + 0x3064);
  if ((((uVar6 & 1) == 0) && (uVar6 != 0)) && (uVar6 != 0)) {
    while ((uVar3 = *(uint *)(uVar6 + 4), (uVar3 & 1) == 0 && (uVar3 != 0))) {
      puVar7 = *(uint **)(param_1 + 0x3058);
      if ((((uint)puVar7 & 1) != 0) || ((puVar7 == (uint *)0x0 || (puVar7 == (uint *)0x0)))) {
        puVar7 = (uint *)(param_1 + 8 + *(int *)(param_1 + 0x3068) * 0x18);
        *(int *)(param_1 + 0x3068) = *(int *)(param_1 + 0x3068) + 1;
      }
      RelinkNode_ClearBothLinks_Insert_Mode1(puVar7,2,0);
      puVar7[5] = 0;
      puVar7[4] = 0;
      puVar7[3] = *(int *)(uVar3 + 0xc) + *(int *)(uVar6 + 0xc);
      puVar7[5] = uVar6;
      *(uint **)(uVar6 + 0x10) = puVar7;
      *(uint **)(uVar3 + 0x10) = puVar7;
      uVar6 = puVar7[3];
      if (uVar6 < local_c) {
        uVar8 = *(uint *)(uVar3 + 4);
        if ((uVar8 & 1) == 0) {
          while (uVar8 != 0) {
            if ((uVar8 == 0) || (uVar6 <= *(uint *)(uVar8 + 0xc))) goto LAB_0065fc51;
            uVar8 = *(uint *)(uVar8 + 4);
            if ((uVar8 & 1) != 0) break;
          }
        }
        uVar8 = 0;
LAB_0065fc51:
        if (*puVar7 != 0) {
          Unlink_Clear_Link0_And_Link4();
        }
        if (uVar8 == 0) {
          puVar4 = (uint *)(param_1 + 0x3060);
        }
        else {
          puVar4 = (uint *)Return_Param1_Plus4_IfParam2Zero(uVar8);
        }
        uVar6 = *puVar4;
        *puVar7 = uVar6;
        puVar7[1] = *(uint *)(uVar6 + 4);
        *(uint **)(uVar6 + 4) = puVar7;
        *puVar4 = (uint)puVar7;
        uVar6 = local_c;
      }
      local_c = uVar6;
      uVar6 = *(uint *)(uVar3 + 4);
      if ((((uVar6 & 1) != 0) || (uVar6 == 0)) || (uVar6 == 0)) break;
    }
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}

