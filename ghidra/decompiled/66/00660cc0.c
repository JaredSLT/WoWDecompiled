
byte * __fastcall
EncodeShorts_DAT_0080f888_HeaderShift8(short *param_1,uint param_2,short *param_3,uint param_4,uint param_5,byte param_6)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int aiStack_4c [7];
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  short *local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  undefined2 local_6;
  
  local_2c = param_2;
  local_18 = param_1;
  if (param_2 < 2) {
    return (byte *)0x2;
  }
  local_6 = (ushort)(byte)(param_6 - 1) << 8;
  *param_1 = local_6;
  pbVar6 = (byte *)(param_1 + 1);
  pbVar3 = pbVar6 + (param_5 * 2 - (int)param_1);
  local_c = pbVar6;
  if ((int)pbVar3 <= (int)param_2) {
    aiStack_4c[4] = 0x2c;
    aiStack_4c[5] = 0x2c;
    uVar4 = 0;
    if (param_5 != 0) {
      do {
        sVar1 = *param_3;
        param_3 = param_3 + 1;
        *(short *)pbVar6 = sVar1;
        pbVar6 = pbVar6 + 2;
        aiStack_4c[uVar4 + 2] = (int)sVar1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_5);
      local_c = pbVar6;
    }
    uVar4 = (int)local_18 + ((int)param_4 / 2 - (int)pbVar6);
    local_28 = param_5;
    local_14 = ((int)uVar4 < 0) - 1 & uVar4;
    uVar4 = param_5 - 1;
    local_10 = uVar4;
    aiStack_4c[6] = param_4 >> 1;
    local_c = pbVar6;
    if (param_5 < param_4 >> 1) {
      do {
        if ((int)local_2c < (int)(local_c + (2 - (int)local_18))) {
          return local_c + (2 - (int)local_18);
        }
        if (param_5 == 2) {
          uVar4 = (uint)(uVar4 == 0);
          local_10 = uVar4;
        }
        iVar7 = (int)*param_3;
        param_3 = param_3 + 1;
        iVar2 = uVar4 + 2;
        uVar5 = iVar7 - aiStack_4c[iVar2];
        uVar9 = (int)uVar5 >> 0x1f;
        uVar9 = (uVar5 ^ uVar9) - uVar9;
        iVar8 = aiStack_4c[uVar4 + 4];
        uVar5 = *(uint *)(&DAT_0080f888 + iVar8 * 4);
        aiStack_4c[uVar4] = iVar7;
        uVar4 = local_10;
        bVar10 = (aiStack_4c[iVar2] <= iVar7) - 1U & 0x40;
        local_24 = (uint)param_6;
        if (uVar9 < uVar5 >> (param_6 & 0x1f)) {
          if (iVar8 != 0) {
            aiStack_4c[local_10 + 4] = iVar8 + -1;
          }
          *local_c = 0x80;
          local_c = local_c + 1;
        }
        else {
          uVar11 = local_14;
          if (uVar5 * 2 < uVar9) {
            do {
              if ((0x57 < aiStack_4c[uVar4 + 4]) || (uVar11 == 0)) break;
              iVar8 = aiStack_4c[uVar4 + 4] + 8;
              aiStack_4c[uVar4 + 4] = iVar8;
              if (0x58 < iVar8) {
                aiStack_4c[uVar4 + 4] = 0x58;
              }
              uVar5 = *(uint *)(&DAT_0080f888 + aiStack_4c[uVar4 + 4] * 4);
              *local_c = 0x81;
              local_c = local_c + 1;
              uVar11 = uVar11 - 1;
            } while (uVar5 * 2 < uVar9);
            local_14 = uVar11;
          }
          local_30 = uVar5 >> (local_6._1_1_ & 0x1f);
          local_1c = 0;
          uVar11 = 1 << ((char)local_24 - 2U & 0x1f);
          local_20 = 0;
          param_4 = 1;
          local_24 = 0x20;
          if (uVar11 < 0x21) {
            local_24 = uVar11;
          }
          while( true ) {
            if (local_20 + uVar5 <= uVar9) {
              local_20 = local_20 + uVar5;
              local_1c = local_1c | param_4;
            }
            if (param_4 == local_24) break;
            uVar5 = uVar5 >> 1;
            param_4 = param_4 << 1;
          }
          iVar8 = local_20 + local_30;
          if (bVar10 == 0) {
            iVar8 = aiStack_4c[uVar4 + 2] + iVar8;
            if (0x7fff < iVar8) {
              iVar8 = 0x7fff;
            }
          }
          else {
            iVar8 = aiStack_4c[uVar4 + 2] - iVar8;
            if (iVar8 < -0x8000) {
              iVar8 = -0x8000;
            }
          }
          aiStack_4c[uVar4 + 2] = iVar8;
          *local_c = (byte)local_1c | bVar10;
          local_c = local_c + 1;
          iVar8 = aiStack_4c[uVar4 + 4] + *(int *)(&DAT_0080f808 + (local_1c & 0x1f) * 4);
          aiStack_4c[uVar4 + 4] = iVar8;
          if (iVar8 < 0) {
            aiStack_4c[uVar4 + 4] = 0;
          }
          else if (0x58 < iVar8) {
            aiStack_4c[uVar4 + 4] = 0x58;
          }
        }
        local_28 = local_28 + 1;
        if ((uint)aiStack_4c[6] <= local_28) {
          return local_c + -(int)local_18;
        }
      } while( true );
    }
    pbVar3 = pbVar6 + -(int)local_18;
  }
  return pbVar3;
}

