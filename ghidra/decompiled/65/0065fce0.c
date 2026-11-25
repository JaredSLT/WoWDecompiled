
int __thiscall BitIn_ExpandLiteralsTo100(uint *param_1,undefined1 *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_18;
  undefined1 *local_14;
  uint local_10;
  uint local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar8 = param_4[2];
  if (uVar8 < 9) {
    uVar1 = *(ushort *)*param_4;
    param_4[2] = uVar8 + 0x10;
    param_4[1] = param_4[1] | (uint)uVar1 << ((byte)uVar8 & 0x1f);
    *param_4 = (ushort *)*param_4 + 1;
  }
  uVar8 = param_4[1];
  param_4[1] = uVar8 >> 8;
  param_4[2] = param_4[2] + -8;
  Huffman_BuildTree_DAT_0080eef0_102(uVar8 & 0xff);
  local_18._0_1_ = (char)uVar8;
  local_14 = param_2;
  *param_1 = (uint)((char)local_18 == '\0');
  do {
    uVar8 = param_4[2];
    if (uVar8 < 8) {
      uVar1 = *(ushort *)*param_4;
      param_4[2] = uVar8 + 0x10;
      param_4[1] = param_4[1] | (uint)uVar1 << ((byte)uVar8 & 0x1f);
      *param_4 = (ushort *)*param_4 + 1;
    }
    uVar8 = param_4[1];
    iVar4 = (uVar8 & 0x7f) * 3 + 0xd1d;
    uVar2 = param_1[iVar4];
    puVar6 = param_1 + iVar4;
    uVar7 = param_1[1];
    if (uVar2 != uVar7) {
      local_8 = *(uint *)(*(int *)param_1[0xc18] + 4);
      if (((local_8 & 1) != 0) || (local_8 == 0)) {
        local_8 = 0;
      }
LAB_0065fdf0:
      local_10 = 0;
      local_18 = 0;
      do {
        local_8 = *(uint *)(local_8 + 0x14);
        iVar4 = BitIn_TakeLsbRefill20();
        if (iVar4 != 0) {
          local_8 = *(uint *)(local_8 + 4);
        }
        local_10 = local_10 + 1;
        if (local_10 == 7) {
          local_18 = local_8;
        }
      } while (*(int *)(local_8 + 0x14) != 0);
      if (uVar2 != uVar7) {
        if (local_10 < 8) {
          uVar8 = 0xffffffffU >> (0x20 - (byte)local_10 & 0x1f) & uVar8 & 0x7f;
          iVar4 = 1 << ((byte)local_10 & 0x1f);
          puVar6 = param_1 + uVar8 * 3 + 0xd1f;
          do {
            puVar6[-2] = param_1[1];
            puVar6[-1] = local_10;
            *puVar6 = *(uint *)(local_8 + 8);
            uVar8 = uVar8 + iVar4;
            puVar6 = puVar6 + iVar4 * 3;
          } while (uVar8 < 0x80);
        }
        else {
          *puVar6 = param_1[1];
          puVar6[1] = local_10;
          puVar6[2] = local_18;
        }
      }
      uVar8 = *(uint *)(local_8 + 8);
    }
    else {
      uVar5 = puVar6[1];
      if (7 < uVar5) {
        param_4[1] = uVar8 >> 7;
        param_4[2] = param_4[2] + -7;
        local_8 = puVar6[2];
        goto LAB_0065fdf0;
      }
      param_4[1] = uVar8 >> ((byte)uVar5 & 0x1f);
      param_4[2] = param_4[2] - uVar5;
      uVar8 = puVar6[2];
    }
    if (uVar8 == 0x101) {
      uVar8 = param_4[2];
      if (uVar8 < 9) {
        uVar1 = *(ushort *)*param_4;
        param_4[2] = uVar8 + 0x10;
        param_4[1] = param_4[1] | (uint)uVar1 << ((byte)uVar8 & 0x1f);
        *param_4 = (ushort *)*param_4 + 1;
      }
      uVar8 = param_4[1] & 0xff;
      param_4[1] = (uint)param_4[1] >> 8;
      param_4[2] = param_4[2] + -8;
      Huffman_InsertPair_BubbleFreq_Off3060(uVar8);
      if (*param_1 == 0) {
        for (uVar2 = param_1[uVar8 + 0xc1b]; uVar2 != 0; uVar2 = *(uint *)(uVar2 + 0x10)) {
          uVar5 = *(int *)(uVar2 + 0xc) + 1;
          *(uint *)(uVar2 + 0xc) = uVar5;
          uVar7 = uVar2;
          do {
            uVar9 = uVar7;
            uVar7 = *(uint *)(uVar9 + 4);
            if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
              uVar7 = 0;
              break;
            }
          } while (*(uint *)(uVar7 + 0xc) < uVar5);
          if (uVar9 != uVar2) {
            RelinkNode_ClearBothLinks_Insert_Mode1(uVar9,2,uVar2);
            RelinkNode_ClearBothLinks_Insert_Mode1(uVar2,2,uVar7);
            uVar7 = *(uint *)(*(int *)(uVar9 + 0x10) + 0x14);
            if (*(uint *)(*(int *)(uVar2 + 0x10) + 0x14) == uVar2) {
              *(uint *)(*(int *)(uVar2 + 0x10) + 0x14) = uVar9;
            }
            if (uVar7 == uVar9) {
              *(uint *)(*(int *)(uVar9 + 0x10) + 0x14) = uVar2;
            }
            uVar3 = *(undefined4 *)(uVar2 + 0x10);
            *(undefined4 *)(uVar2 + 0x10) = *(undefined4 *)(uVar9 + 0x10);
            *(undefined4 *)(uVar9 + 0x10) = uVar3;
            param_1[1] = param_1[1] + 1;
          }
        }
      }
    }
    if (uVar8 == 0x100) {
LAB_0065ffd7:
      return (int)local_14 - (int)param_2;
    }
    *local_14 = (char)uVar8;
    local_14 = local_14 + 1;
    param_3 = param_3 + -1;
    if (param_3 == 0) goto LAB_0065ffd7;
    if (*param_1 != 0) {
      Huffman_ReorderByIncFreq_Off3060(param_1[uVar8 + 0xc1b]);
    }
  } while( true );
}

