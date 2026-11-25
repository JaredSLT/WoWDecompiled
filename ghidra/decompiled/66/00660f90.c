
int __fastcall DecodeShorts_DAT_0080f888_ReturnByteCount(short *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int aiStack_20 [5];
  short *local_c;
  uint local_8;
  
  aiStack_20[4] = param_3;
  aiStack_20[2] = 0x2c;
  aiStack_20[3] = 0x2c;
  pbVar8 = (byte *)(param_3 + 2);
  uVar5 = 0;
  local_8 = param_2;
  local_c = param_1;
  if (param_5 != 0) {
    do {
      sVar3 = *(short *)pbVar8;
      pbVar8 = pbVar8 + 2;
      aiStack_20[uVar5] = (int)sVar3;
      if (param_2 < 2) {
        return (int)param_1 - (int)local_c;
      }
      *param_1 = sVar3;
      param_1 = param_1 + 1;
      param_2 = param_2 - 2;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_5);
    local_8 = param_2;
  }
  uVar5 = param_5 - 1;
  uVar4 = local_8;
joined_r0x00660fee:
  do {
    if ((byte *)(param_4 + param_3) <= pbVar8) {
LAB_00661187:
      return (int)param_1 - (int)local_c;
    }
    if (param_5 == 2) {
      uVar5 = (uint)(uVar5 == 0);
    }
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    local_8 = uVar4;
    if ((char)bVar2 < '\0') {
      uVar7 = bVar2 & 0x7f;
      if ((bVar2 & 0x7f) != 0) {
        if (uVar7 == 1) {
          aiStack_20[uVar5 + 2] = aiStack_20[uVar5 + 2] + 8;
          if (0x58 < aiStack_20[uVar5 + 2]) {
            aiStack_20[uVar5 + 2] = 0x58;
          }
        }
        else {
          if (uVar7 != 2) goto joined_r0x00660fee;
          piVar1 = aiStack_20 + uVar5 + 2;
          *piVar1 = *piVar1 + -8;
          if (*piVar1 < 0) {
            aiStack_20[uVar5 + 2] = 0;
          }
        }
        uVar4 = local_8;
        if (param_5 == 2) {
          uVar5 = (uint)(uVar5 == 0);
        }
        goto joined_r0x00660fee;
      }
      if (aiStack_20[uVar5 + 2] != 0) {
        aiStack_20[uVar5 + 2] = aiStack_20[uVar5 + 2] + -1;
      }
      if (local_8 < 2) goto LAB_00661187;
      *param_1 = (short)aiStack_20[uVar5];
      param_1 = param_1 + 1;
      local_8 = local_8 - 2;
      uVar4 = local_8;
      goto joined_r0x00660fee;
    }
    uVar7 = *(uint *)(&DAT_0080f888 + aiStack_20[uVar5 + 2] * 4);
    uVar9 = uVar7 >> (*(byte *)(aiStack_20[4] + 1) & 0x1f);
    if ((bVar2 & 1) != 0) {
      uVar9 = uVar9 + uVar7;
    }
    if ((bVar2 & 2) != 0) {
      uVar9 = uVar9 + (uVar7 >> 1);
    }
    if ((bVar2 & 4) != 0) {
      uVar9 = uVar9 + (uVar7 >> 2);
    }
    if ((bVar2 & 8) != 0) {
      uVar9 = uVar9 + (uVar7 >> 3);
    }
    if ((bVar2 & 0x10) != 0) {
      uVar9 = uVar9 + (uVar7 >> 4);
    }
    if ((bVar2 & 0x20) != 0) {
      uVar9 = uVar9 + (uVar7 >> 5);
    }
    if ((bVar2 & 0x40) == 0) {
      iVar6 = aiStack_20[uVar5] + uVar9;
      if (0x7ffe < iVar6) {
        iVar6 = 0x7fff;
      }
    }
    else {
      iVar6 = aiStack_20[uVar5] - uVar9;
      if (iVar6 < -0x7fff) {
        iVar6 = -0x8000;
      }
    }
    aiStack_20[uVar5] = iVar6;
    if (uVar4 < 2) goto LAB_00661187;
    *param_1 = (short)aiStack_20[uVar5];
    param_1 = param_1 + 1;
    local_8 = local_8 - 2;
    iVar6 = aiStack_20[uVar5 + 2] + *(int *)(&DAT_0080f808 + (bVar2 & 0x1f) * 4);
    aiStack_20[uVar5 + 2] = iVar6;
    if (iVar6 < 0) {
      aiStack_20[uVar5 + 2] = 0;
      uVar4 = local_8;
    }
    else {
      uVar4 = local_8;
      if (0x58 < iVar6) {
        aiStack_20[uVar5 + 2] = 0x58;
        uVar4 = local_8;
      }
    }
  } while( true );
}

