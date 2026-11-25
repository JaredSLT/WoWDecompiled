
void __fastcall Decode4x4Blocks_565Word_C0fb80_Cf7898(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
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
  
  iVar4 = param_4;
  local_1c = param_1;
  if (((((int)*param_1 < 4) || (local_14 = param_1[1], (int)local_14 < 4)) || ((*param_1 & 3) != 0))
     || ((local_14 & 3) != 0)) {
    local_10 = param_2;
    if ((DAT_00cf7890 & 1) == 0) {
      DAT_00cf7890 = DAT_00cf7890 | 1;
      Crt_AtexitMapOnexitResult(RetOnly_245);
    }
    local_14 = 0;
    local_20 = param_4;
    if (0 < (int)param_1[1]) {
      do {
        iVar4 = 0;
        do {
          local_30[iVar4] = local_20;
          iVar4 = iVar4 + 1;
          local_20 = local_20 + param_5;
        } while (iVar4 < 4);
        uVar7 = *param_1;
        local_c = 0;
        param_4 = param_2;
        if (0 < (int)uVar7) {
          do {
            local_8 = param_1[1] - 1;
            if (2 < (int)local_8) {
              local_8 = 3;
            }
            iVar4 = uVar7 - 1;
            if (2 < iVar4) {
              iVar4 = 3;
            }
            iVar4 = iVar4 + 1;
            local_18 = iVar4;
            if ((DAT_00cf7891 & 1) == 0) {
              DAT_00cf7891 = DAT_00cf7891 | 1;
              CharacterComponent_CallFnN(&DAT_00cf7898,2,4,ReturnEcx_2);
              Crt_AtexitMapOnexitResult(RetOnly_251);
            }
            InterpBiased565_C0fb80_Fe_ZeroWord3();
            uVar7 = 0;
            do {
              uVar3 = local_8;
              iVar2 = local_18;
              puVar1 = (undefined2 *)local_30[uVar7];
              uVar6 = (uint)*(byte *)(param_4 + 4 + uVar7);
              puVar5 = puVar1;
              do {
                *puVar5 = *(undefined2 *)(&DAT_00cf7898 + (uVar6 & 3) * 2);
                puVar5 = puVar5 + 1;
                uVar6 = uVar6 >> 2;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              local_30[uVar7] = (int)(puVar1 + local_18);
              uVar7 = uVar7 + 1;
              iVar4 = iVar2;
            } while (uVar7 <= uVar3);
            uVar7 = *local_1c;
            local_c = local_c + 4;
            param_4 = param_4 + 8;
            param_1 = local_1c;
          } while (local_c < (int)uVar7);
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
    if ((DAT_00cf78a0 & 1) == 0) {
      DAT_00cf78a0 = DAT_00cf78a0 | 1;
      Crt_AtexitMapOnexitResult(RetOnly_244);
    }
    param_4 = 0;
    if (0 < (int)param_1[1]) {
      uVar7 = *param_1;
      local_20 = iVar4;
      do {
        iVar4 = 0;
        do {
          local_30[iVar4] = local_20;
          local_20 = local_20 + param_5;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
        iVar4 = 0;
        if (0 < (int)uVar7) {
          do {
            local_48 = 0;
            local_44 = 0;
            local_40 = 3;
            local_3c = 3;
            local_38 = 4;
            local_34 = 4;
            Blp_DecodeDxt1Block_PackBiased565_cf7898(&local_48);
            uVar7 = *param_1;
            iVar4 = iVar4 + 4;
          } while (iVar4 < (int)uVar7);
        }
        local_8 = local_8 + param_3;
        param_4 = param_4 + 4;
      } while (param_4 < (int)param_1[1]);
    }
  }
  return;
}

