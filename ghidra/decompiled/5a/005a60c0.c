
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Decode4x4Blocks_Expand565To888_Via62f0(uint *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_c = param_4;
  local_8 = param_2;
  if (((((int)*param_1 < 4) || ((int)param_1[1] < 4)) || ((*param_1 & 3) != 0)) ||
     ((param_1[1] & 3) != 0)) {
    if ((DAT_00cf77f0 & 1) == 0) {
      DAT_00cf77f0 = DAT_00cf77f0 | 1;
      _DAT_00cf7800 = 0;
      _DAT_00cf7804 = 0;
      _DAT_00cf7808 = 0;
      _DAT_00cf780c = 0;
      Crt_AtexitMapOnexitResult(RetOnly_239);
    }
    param_4 = 0;
    if (0 < (int)param_1[1]) {
      uVar1 = *param_1;
      do {
        iVar2 = 0;
        do {
          local_1c[iVar2] = local_c;
          iVar2 = iVar2 + 1;
          local_c = local_c + param_5;
        } while (iVar2 < 4);
        iVar2 = 0;
        if (0 < (int)uVar1) {
          do {
            local_28 = param_1[1] - 1;
            if (2 < local_28) {
              local_28 = 3;
            }
            local_2c = uVar1 - 1;
            if (2 < local_2c) {
              local_2c = 3;
            }
            local_24 = local_2c + 1;
            local_20 = local_28 + 1;
            local_34 = 0;
            local_30 = 0;
            Blp_DecodeDxtBlock_AlphaCallback24_cf77e0(&local_34,Return_Param1_ShiftLeft4);
            uVar1 = *param_1;
            iVar2 = iVar2 + 4;
          } while (iVar2 < (int)uVar1);
        }
        local_8 = local_8 + param_3;
        param_4 = param_4 + 4;
      } while (param_4 < (int)param_1[1]);
      return;
    }
  }
  else {
    if ((DAT_00cf7810 & 1) == 0) {
      DAT_00cf7810 = DAT_00cf7810 | 1;
      _DAT_00cf7820 = 0;
      _DAT_00cf7824 = 0;
      _DAT_00cf7828 = 0;
      _DAT_00cf782c = 0;
      Crt_AtexitMapOnexitResult(RetOnly_238);
    }
    param_4 = 0;
    if (0 < (int)param_1[1]) {
      uVar1 = *param_1;
      do {
        iVar2 = 0;
        do {
          local_1c[iVar2] = local_c;
          local_c = local_c + param_5;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 4);
        iVar2 = 0;
        if (0 < (int)uVar1) {
          do {
            local_2c = 3;
            local_28 = 3;
            local_34 = 0;
            local_30 = 0;
            local_24 = 4;
            local_20 = 4;
            Blp_DecodeDxtBlock_AlphaCallback24_cf77e0(&local_34,Return_Param1_ShiftLeft4);
            uVar1 = *param_1;
            iVar2 = iVar2 + 4;
          } while (iVar2 < (int)uVar1);
        }
        local_8 = local_8 + param_3;
        param_4 = param_4 + 4;
      } while (param_4 < (int)param_1[1]);
    }
  }
  return;
}

