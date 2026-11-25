
void __fastcall Bz2_HbMakeCodeLengths(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int local_80c;
  int local_808 [258];
  int local_400 [256];
  
  if (3 < param_5) {
    Crt_fprintf(&DAT_00875f78,s_bucket_sorting_____00875df4);
  }
  iVar4 = 0;
  piVar8 = local_808;
  for (iVar6 = 0x101; piVar8 = piVar8 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = 0;
  }
  if (0 < param_4) {
    do {
      pbVar1 = (byte *)(iVar4 + param_2);
      iVar4 = iVar4 + 1;
      local_808[*pbVar1 + 1] = local_808[*pbVar1 + 1] + 1;
    } while (iVar4 < param_4);
  }
  piVar8 = local_808;
  piVar11 = local_400;
  for (iVar4 = 0x100; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar11 = *piVar8;
    piVar11 = piVar11 + 1;
  }
  iVar4 = 1;
  do {
    local_808[iVar4 + 1] = local_808[iVar4 + 1] + local_808[iVar4];
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x101);
  iVar4 = 0;
  if (0 < param_4) {
    do {
      iVar6 = local_808[*(byte *)(iVar4 + param_2) + 1] + -1;
      local_808[*(byte *)(iVar4 + param_2) + 1] = iVar6;
      *(int *)(param_1 + iVar6 * 4) = iVar4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_4);
  }
  iVar4 = ((int)(param_4 + (param_4 >> 0x1f & 0x1fU)) >> 5) + 2;
  puVar12 = param_3;
  if (0 < iVar4) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
  }
  iVar4 = 0;
  do {
    iVar6 = iVar4 + 1;
    iVar9 = local_808[iVar6] >> 5;
    iVar4 = iVar4 + 1;
    param_3[iVar9] = param_3[iVar9] | 1 << ((byte)local_808[iVar6] & 0x1f);
  } while (iVar4 < 0x100);
  iVar6 = 0x20;
  iVar4 = param_4;
  do {
    param_3[iVar4 >> 5] = param_3[iVar4 >> 5] | 1 << ((byte)iVar4 & 0x1f);
    iVar9 = iVar4 + 1;
    iVar10 = iVar9 >> 5;
    iVar4 = iVar4 + 2;
    iVar6 = iVar6 + -1;
    param_3[iVar10] = param_3[iVar10] & ~(1 << ((byte)iVar9 & 0x1f));
  } while (iVar6 != 0);
  local_80c = 1;
  do {
    if (3 < param_5) {
      Crt_fprintf(&DAT_00875f78,s_depth__6d_has_00875ddc,local_80c);
    }
    iVar4 = 0;
    iVar6 = 0;
    if (0 < param_4) {
      do {
        if ((param_3[iVar6 >> 5] & 1 << ((byte)iVar6 & 0x1f)) != 0) {
          iVar4 = iVar6;
        }
        iVar9 = *(int *)(param_1 + iVar6 * 4) - local_80c;
        if (iVar9 < 0) {
          iVar9 = iVar9 + param_4;
        }
        iVar6 = iVar6 + 1;
        *(int *)(param_2 + iVar9 * 4) = iVar4;
      } while (iVar6 < param_4);
    }
    iVar6 = 0;
    iVar4 = -1;
    while( true ) {
      uVar5 = iVar4 + 1;
      uVar7 = uVar5 & 0x1f;
      uVar3 = 1 << (sbyte)uVar7 & param_3[(int)uVar5 >> 5];
      while ((uVar3 != 0 && (uVar7 != 0))) {
        uVar5 = uVar5 + 1;
        uVar7 = uVar5 & 0x1f;
        uVar3 = 1 << (sbyte)uVar7 & param_3[(int)uVar5 >> 5];
      }
      uVar3 = param_3[(int)uVar5 >> 5];
      if ((uVar3 & 1 << ((byte)uVar5 & 0x1f)) != 0) {
        while (uVar3 == 0xffffffff) {
          uVar5 = uVar5 + 0x20;
          uVar3 = param_3[(int)uVar5 >> 5];
        }
        uVar3 = param_3[(int)uVar5 >> 5] & 1 << ((byte)uVar5 & 0x1f);
        while (uVar3 != 0) {
          uVar5 = uVar5 + 1;
          uVar3 = param_3[(int)uVar5 >> 5] & 1 << ((byte)uVar5 & 0x1f);
        }
      }
      iVar9 = uVar5 - 1;
      if (param_4 <= iVar9) break;
      uVar7 = uVar5 & 0x1f;
      uVar3 = param_3[(int)uVar5 >> 5] & 1 << (sbyte)uVar7;
      while ((uVar3 == 0 && (uVar7 != 0))) {
        uVar5 = uVar5 + 1;
        uVar7 = uVar5 & 0x1f;
        uVar3 = param_3[(int)uVar5 >> 5] & 1 << (sbyte)uVar7;
      }
      uVar3 = param_3[(int)uVar5 >> 5];
      if ((uVar3 & 1 << ((byte)uVar5 & 0x1f)) == 0) {
        while (uVar3 == 0) {
          uVar5 = uVar5 + 0x20;
          uVar3 = param_3[(int)uVar5 >> 5];
        }
        uVar3 = param_3[(int)uVar5 >> 5] & 1 << ((byte)uVar5 & 0x1f);
        while (uVar3 == 0) {
          uVar5 = uVar5 + 1;
          uVar3 = param_3[(int)uVar5 >> 5] & 1 << ((byte)uVar5 & 0x1f);
        }
      }
      iVar4 = uVar5 - 1;
      if (param_4 <= iVar4) break;
      if (iVar9 < iVar4) {
        iVar6 = (iVar4 - iVar9) + 1 + iVar6;
        local_808[0] = iVar6;
        Bz2_fallbackQSort3(iVar9,iVar4);
        iVar10 = -1;
        for (; iVar9 <= iVar4; iVar9 = iVar9 + 1) {
          iVar2 = *(int *)(param_2 + *(int *)(param_1 + iVar9 * 4) * 4);
          if (iVar10 != iVar2) {
            param_3[iVar9 >> 5] = param_3[iVar9 >> 5] | 1 << ((byte)iVar9 & 0x1f);
            iVar10 = iVar2;
            iVar6 = local_808[0];
          }
        }
      }
    }
    if (3 < param_5) {
      Crt_fprintf(&DAT_00875f78,s__6d_unresolved_strings_00875dc4,iVar6);
    }
    local_80c = local_80c * 2;
    if ((param_4 < local_80c) || (iVar6 == 0)) {
      if (3 < param_5) {
        Crt_fprintf(&DAT_00875f78,s_reconstructing_block_____00875da0);
      }
      iVar4 = 0;
      iVar6 = 0;
      if (0 < param_4) {
        piVar8 = local_400;
        do {
          for (iVar9 = *piVar8; iVar9 == 0; iVar9 = local_400[iVar9]) {
            iVar9 = iVar4 + 1;
            iVar4 = iVar4 + 1;
          }
          iVar9 = *(int *)(param_1 + iVar6 * 4);
          piVar8 = local_400 + iVar4;
          iVar6 = iVar6 + 1;
          *piVar8 = local_400[iVar4] + -1;
          *(char *)(param_2 + iVar9) = (char)iVar4;
        } while (iVar6 < param_4);
        if (0xff < iVar4) {
          BZ2_bz__AssertH__fail();
        }
      }
      return;
    }
  } while( true );
}

