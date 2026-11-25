
uint __fastcall pcre_check_escape(int *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  iVar6 = *param_1;
  uVar4 = (uint)*(byte *)(iVar6 + 1);
  pbVar8 = (byte *)(iVar6 + 1);
  if (uVar4 == 0) {
    *param_2 = s___at_end_of_pattern_00873af0;
    *param_1 = (int)pbVar8;
    return 0;
  }
  if ((0x2f < uVar4) && (uVar4 < 0x7b)) {
    iVar1 = uVar4 - 0x30;
    sVar3 = *(short *)(&DAT_00812330 + iVar1 * 2);
    if ((int)sVar3 != 0) {
      *param_1 = (int)pbVar8;
      return (int)sVar3;
    }
    switch(uVar4) {
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      if (param_5 == 0) {
        bVar2 = (&DAT_008124b8)[*(byte *)(iVar6 + 2)];
        pbVar7 = pbVar8;
        while ((bVar2 & 4) != 0) {
          iVar1 = (pbVar7[1] - 0x30) + iVar1 * 10;
          bVar2 = (&DAT_008124b8)[pbVar7[2]];
          pbVar7 = pbVar7 + 1;
        }
        if ((iVar1 < 10) || (iVar1 <= param_3)) {
          *param_1 = (int)pbVar7;
          return -iVar1 - 0x14;
        }
      }
      uVar4 = (uint)*pbVar8;
      if (0x37 < uVar4) {
        *param_1 = iVar6;
        return 0;
      }
    case 0x30:
      uVar4 = uVar4 - 0x30;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        if ((pbVar8[1] < 0x30) || (0x37 < pbVar8[1])) break;
        pbVar7 = pbVar8 + 1;
        pbVar8 = pbVar8 + 1;
        uVar4 = (*pbVar7 - 0x30) + uVar4 * 8;
      } while (iVar6 < 2);
      *param_1 = (int)pbVar8;
      return uVar4 & 0xff;
    default:
      if ((param_4 & 0x40) != 0) {
        *param_2 = s_unrecognized_character_follows___00873ab4;
      }
      break;
    case 0x4c:
    case 0x4e:
    case 0x55:
    case 0x6c:
    case 0x75:
      *param_2 = s_PCRE_does_not_support__L___l___N_00873614;
      *param_1 = (int)pbVar8;
      return uVar4;
    case 99:
      uVar4 = (uint)*(byte *)(iVar6 + 2);
      if (uVar4 != 0) {
        if ((0x60 < uVar4) && (uVar4 < 0x7b)) {
          uVar4 = uVar4 - 0x20;
        }
        *param_1 = iVar6 + 2;
        return uVar4 ^ 0x40;
      }
      *param_2 = s__c_at_end_of_pattern_00873ad8;
      return 0;
    case 0x78:
      if ((*(char *)(iVar6 + 2) == '{') && ((param_4 & 0x800) != 0)) {
        uVar4 = (uint)*(byte *)(iVar6 + 3);
        pbVar7 = (byte *)(iVar6 + 3);
        iVar6 = 0;
        uVar5 = 0;
        bVar2 = (&DAT_008124b8)[uVar4];
        while ((bVar2 & 8) != 0) {
          pbVar7 = pbVar7 + 1;
          iVar6 = iVar6 + 1;
          if (0x60 < uVar4) {
            uVar4 = uVar4 - 0x20;
          }
          uVar5 = (uVar5 * 0x10 - (((0x40 < (int)uVar4) - 1 & 0xfffffff9) + 0x37)) + uVar4;
          uVar4 = (uint)*pbVar7;
          bVar2 = (&DAT_008124b8)[uVar4];
        }
        if (*pbVar7 == 0x7d) {
          if (((int)uVar5 < 0) || (8 < iVar6)) {
            *param_2 = s_character_value_in__x______seque_00873680;
          }
          *param_1 = (int)pbVar7;
          return uVar5;
        }
      }
      uVar4 = 0;
      iVar6 = 0;
      while (iVar6 = iVar6 + 1, ((&DAT_008124b8)[pbVar8[1]] & 8) != 0) {
        uVar5 = (uint)pbVar8[1];
        pbVar8 = pbVar8 + 1;
        if (0x60 < uVar5) {
          uVar5 = uVar5 - 0x20;
        }
        uVar4 = (uVar4 * 0x10 - (((0x40 < (int)uVar5) - 1 & 0xfffffff9) + 0x37)) + uVar5;
        if (1 < iVar6) {
          *param_1 = (int)pbVar8;
          return uVar4;
        }
      }
    }
  }
  *param_1 = (int)pbVar8;
  return uVar4;
}

