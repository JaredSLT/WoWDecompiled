
int __fastcall
Pcre_MatchFlippedHeader(int *param_1,uint *param_2,int param_3,int param_4,int param_5,uint param_6,
            int *param_7,int param_8)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  undefined1 local_c4 [40];
  undefined4 local_9c;
  undefined *local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined *local_88;
  undefined *local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  byte *local_58;
  byte *local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  byte *local_24;
  uint local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined *local_10;
  uint local_c;
  uint local_8;
  
  pbVar10 = (byte *)(param_3 + param_5);
  local_24 = pbVar10 + -1;
  local_c = 0xffffffff;
  local_20 = 0xffffffff;
  local_30 = 0xffffffff;
  local_1c = 0;
  local_34 = 0;
  local_2c = 0;
  local_18 = (undefined1 *)0x0;
  if ((param_6 & 0xffff5a6f) != 0) {
    return -3;
  }
  if (((param_1 == (int *)0x0) || (param_3 == 0)) || ((param_7 == (int *)0x0 && (0 < param_8)))) {
    return -2;
  }
  if (param_8 < 0) {
    return -0xf;
  }
  local_10 = (undefined *)param_1[8];
  local_14 = (undefined1 *)0x0;
  local_98 = &DAT_00989680;
  local_3c = 0;
  if (param_2 != (uint *)0x0) {
    local_8 = *param_2;
    if ((local_8 & 1) != 0) {
      local_14 = (undefined1 *)param_2[1];
    }
    if ((local_8 & 2) != 0) {
      local_98 = (undefined *)param_2[2];
    }
    if ((local_8 & 4) != 0) {
      local_3c = param_2[3];
    }
    if ((local_8 & 8) != 0) {
      local_10 = (undefined *)param_2[4];
    }
  }
  if (local_10 == (undefined *)0x0) {
    local_10 = &DAT_00873b40;
  }
  piVar4 = param_1;
  if (*param_1 != 0x50435245) {
    piVar4 = (int *)pcre_copy_flipped_header(local_14,local_c4);
    if (piVar4 == (int *)0x0) {
      return -4;
    }
    if (local_14 != (undefined1 *)0x0) {
      local_14 = local_c4;
    }
  }
  local_28 = (piVar4[2] | param_6) >> 4 & 1;
  local_8 = (uint)piVar4[2] >> 0x1c & 1;
  local_60 = (int)param_1 +
             (uint)*(ushort *)(piVar4 + 6) +
             (uint)*(ushort *)(piVar4 + 7) * (uint)*(ushort *)((int)piVar4 + 0x1a);
  local_5c = param_3;
  pbVar5 = (byte *)(param_3 + param_4);
  local_44 = param_5;
  local_70 = (uint)piVar4[2] >> 5 & 1;
  local_7c = param_6 >> 7 & 1;
  local_78 = param_6 >> 8 & 1;
  local_6c = param_6 >> 10 & 1;
  local_74 = (uint)piVar4[2] >> 0xb & 1;
  local_68 = param_6 >> 0xf & 1;
  local_88 = local_10;
  local_84 = local_10 + 0x340;
  local_64 = 0;
  local_40 = 0;
  if ((local_68 != 0) && ((piVar4[2] & 0x4000000U) != 0)) {
    return -0xd;
  }
  local_58 = pbVar5;
  if ((local_74 != 0) && ((param_6 & 0x2000) == 0)) {
    iVar6 = Pcre_Utf8InvalidOffset();
    if (-1 < iVar6) {
      return -10;
    }
    if ((((0 < param_5) && (param_5 < param_4)) && (bVar1 = *pbVar10, 0x7f < bVar1)) &&
       (((bVar1 & 0xc0) != 0 && ((bVar1 & 0xc0) != 0xc0)))) {
      return -0xb;
    }
  }
  uVar9 = piVar4[2];
  uVar2 = *(ushort *)((int)piVar4 + 0x12);
  iVar6 = param_8 - param_8 % 3;
  if ((uVar2 == 0) || ((int)(uint)uVar2 < iVar6 / 3)) {
    local_94 = param_7;
  }
  else {
    iVar6 = (uint)uVar2 * 3 + 3;
    local_94 = (int *)(*(code *)PTR__malloc_00873b30)(iVar6 * 4);
    if (local_94 == (int *)0x0) {
      return -6;
    }
    local_1c = 1;
  }
  local_8c = (iVar6 * 2) / 3;
  local_80 = 0;
  local_48 = 0xffffffff;
  iVar7 = (uint)*(ushort *)(piVar4 + 4) * 2 + 2;
  if (param_8 < iVar7) {
    iVar7 = iVar6;
  }
  if (local_94 != (int *)0x0) {
    for (piVar11 = local_94 + iVar6 + -1; local_94 + iVar6 + (1 - iVar7 / 2) <= piVar11;
        piVar11 = piVar11 + -1) {
      *piVar11 = -1;
    }
  }
  if (local_28 == 0) {
    if ((piVar4[2] & 0x40000000U) == 0) {
      if (((local_8 == 0) && (local_14 != (undefined1 *)0x0)) && ((local_14[4] & 1) != 0)) {
        local_18 = local_14 + 8;
      }
    }
    else {
      local_c = (uint)*(byte *)(piVar4 + 5);
      local_34 = *(byte *)((int)piVar4 + 0x15) & 1;
      if (local_34 == 1) {
        local_c = (uint)(byte)local_88[local_c];
      }
    }
  }
  local_90 = iVar6;
  if ((piVar4[2] & 0x20000000U) != 0) {
    local_20 = (uint)*(byte *)((int)piVar4 + 0x16);
    local_2c = *(byte *)((int)piVar4 + 0x17) & 1;
    local_30 = (uint)(byte)local_10[local_20 + 0x100];
  }
  do {
    if ((local_94 != (int *)0x0) && (local_94 < local_94 + iVar7)) {
      piVar4 = local_94;
      for (iVar6 = ((uint)((int)(local_94 + iVar7) + (-1 - (int)local_94)) >> 2) + 1; iVar6 != 0;
          iVar6 = iVar6 + -1) {
        *piVar4 = -1;
        piVar4 = piVar4 + 1;
      }
    }
    if ((int)local_c < 0) {
      if (local_8 == 0) {
        if (local_18 != (undefined1 *)0x0) {
          while ((pbVar10 < pbVar5 && ((local_18[*pbVar10 >> 3] & (byte)(1 << (*pbVar10 & 7))) == 0)
                 )) {
            pbVar10 = pbVar10 + 1;
          }
        }
      }
      else if ((byte *)(local_5c + param_5) < pbVar10) {
        for (; (pbVar10 < pbVar5 && (pbVar10[-1] != 10)); pbVar10 = pbVar10 + 1) {
        }
      }
    }
    else if (local_34 == 0) {
      for (; (pbVar10 < pbVar5 && (*pbVar10 != local_c)); pbVar10 = pbVar10 + 1) {
      }
    }
    else {
      while ((pbVar10 < pbVar5 && ((byte)local_88[*pbVar10] != local_c))) {
        pbVar10 = pbVar10 + 1;
      }
    }
    pbVar3 = local_24;
    if ((((-1 < (int)local_20) && ((int)pbVar5 - (int)pbVar10 < 1000)) && (local_68 == 0)) &&
       (pbVar8 = pbVar10 + (-1 < (int)local_c), local_24 < pbVar8)) {
      if (local_2c == 0) {
        do {
          if (pbVar5 <= pbVar8) goto LAB_00724894;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while (bVar1 != local_20);
      }
      else {
        do {
          if (pbVar5 <= pbVar8) goto LAB_00724894;
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        } while ((bVar1 != local_20) && (bVar1 != local_30));
      }
      pbVar3 = pbVar8 + -1;
      if (pbVar5 <= pbVar8 + -1) {
LAB_00724894:
        if (local_1c != 0) {
          (*(code *)PTR_FUN_00873b34)(local_94);
        }
        if ((local_68 != 0) && (local_64 != 0)) {
          return -0xc;
        }
        return -1;
      }
    }
    local_24 = pbVar3;
    local_9c = 0;
    local_54 = pbVar10;
    iVar6 = pcre_match(2,&local_9c,uVar9 & 7,0,2);
    if (iVar6 != 0) {
      if (iVar6 != 1) {
        return iVar6;
      }
      if (local_1c != 0) {
        if (3 < param_8) {
          piVar4 = local_94 + 2;
          piVar11 = param_7 + 2;
          for (uVar9 = param_8 * 4 - 8U >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *piVar11 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar11 = piVar11 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(char *)piVar11 = (char)*piVar4;
            piVar4 = (int *)((int)piVar4 + 1);
            piVar11 = (int *)((int)piVar11 + 1);
          }
        }
        if (param_8 < local_4c) {
          local_80 = 1;
        }
        (*(code *)PTR_FUN_00873b34)(local_94);
      }
      if (local_80 == 0) {
        local_4c = local_4c / 2;
      }
      else {
        local_4c = 0;
      }
      if (1 < param_8) {
        param_7[1] = local_50 - local_5c;
        *param_7 = (int)pbVar10 - local_5c;
        return local_4c;
      }
      return 0;
    }
    pbVar10 = pbVar10 + 1;
    if (local_74 != 0) {
      for (; (pbVar10 < pbVar5 && ((*pbVar10 & 0xc0) == 0x80)); pbVar10 = pbVar10 + 1) {
      }
    }
    if ((local_28 != 0) || (pbVar5 < pbVar10)) goto LAB_00724894;
  } while( true );
}

