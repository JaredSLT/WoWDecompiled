
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Decode4x4Blocks_565Dword_C0fac0_Cf7860(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  int local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar3 = param_4;
  local_1c = param_1;
  if (((((int)*param_1 < 4) || (local_14 = param_1[1], (int)local_14 < 4)) || ((*param_1 & 3) != 0))
     || ((local_14 & 3) != 0)) {
    local_10 = param_2;
    if ((DAT_00cf7832 & 1) == 0) {
      _DAT_00cf7840 = 0;
      _DAT_00cf7844 = 0;
      DAT_00cf7832 = DAT_00cf7832 | 1;
      _DAT_00cf7848 = 0;
      _DAT_00cf784c = 0;
      Crt_AtexitMapOnexitResult(RetOnly_243);
    }
    local_14 = 0;
    local_20 = param_4;
    if (0 < (int)param_1[1]) {
      do {
        iVar3 = 0;
        do {
          local_30[iVar3] = local_20;
          iVar3 = iVar3 + 1;
          local_20 = local_20 + param_5;
        } while (iVar3 < 4);
        uVar6 = *param_1;
        local_c = 0;
        param_4 = param_2;
        if (0 < (int)uVar6) {
          do {
            local_8 = param_1[1] - 1;
            if (2 < (int)local_8) {
              local_8 = 3;
            }
            iVar3 = uVar6 - 1;
            if (2 < iVar3) {
              iVar3 = 3;
            }
            iVar3 = iVar3 + 1;
            local_18 = iVar3;
            if ((DAT_00cf7850 & 1) == 0) {
              DAT_00cf7850 = DAT_00cf7850 | 1;
              CharacterComponent_CallFnN(&DAT_00cf7860,4,4,StoreZeroIntoParam);
              Crt_AtexitMapOnexitResult(RetOnly_250);
            }
            Interp565Dwords_C0fac0_ZeroSlot3();
            uVar6 = 0;
            do {
              iVar2 = local_18;
              puVar1 = (undefined4 *)local_30[uVar6];
              uVar5 = (uint)*(byte *)(param_4 + 4 + uVar6);
              puVar4 = puVar1;
              do {
                *puVar4 = *(undefined4 *)(&DAT_00cf7860 + (uVar5 & 3) * 4);
                puVar4 = puVar4 + 1;
                uVar5 = uVar5 >> 2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
              local_30[uVar6] = (int)(puVar1 + local_18);
              uVar6 = uVar6 + 1;
              iVar3 = iVar2;
            } while (uVar6 <= local_8);
            uVar6 = *local_1c;
            local_c = local_c + 4;
            param_4 = param_4 + 8;
            param_1 = local_1c;
          } while (local_c < (int)uVar6);
        }
        param_2 = local_10 + param_3;
        local_14 = local_14 + 4;
        local_10 = param_2;
      } while ((int)local_14 < (int)param_1[1]);
      return;
    }
  }
  else {
    local_8 = param_2;
    if ((DAT_00cf7870 & 1) == 0) {
      _DAT_00cf7880 = 0;
      _DAT_00cf7884 = 0;
      DAT_00cf7870 = DAT_00cf7870 | 1;
      _DAT_00cf7888 = 0;
      _DAT_00cf788c = 0;
      Crt_AtexitMapOnexitResult(RetOnly_242);
    }
    param_4 = 0;
    if (0 < (int)param_1[1]) {
      uVar6 = *param_1;
      local_20 = iVar3;
      do {
        iVar3 = 0;
        do {
          local_30[iVar3] = local_20;
          local_20 = local_20 + param_5;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 4);
        iVar3 = 0;
        if (0 < (int)uVar6) {
          do {
            local_48 = 0;
            local_44 = 0;
            local_40 = 3;
            local_3c = 3;
            local_38 = 4;
            local_34 = 4;
            Blp_DecodeDxt1Block_To888_cf7860(&local_48);
            uVar6 = *param_1;
            iVar3 = iVar3 + 4;
          } while (iVar3 < (int)uVar6);
        }
        local_8 = local_8 + param_3;
        param_4 = param_4 + 4;
      } while (param_4 < (int)param_1[1]);
    }
  }
  return;
}

