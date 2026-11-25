
void __fastcall Decode4x4Blocks_PackShifted565_Via65c0(uint *param_1,int param_2,int param_3,int param_4,int param_5)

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
    if ((DAT_00cf7830 & 1) == 0) {
      DAT_00cf7830 = DAT_00cf7830 | 1;
      Crt_AtexitMapOnexitResult(RetOnly_241);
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
            Blp_DecodeDxtBlock_AlphaNibble_cf77d0(&local_34,ReturnEcx_3);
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
    if ((DAT_00cf7831 & 1) == 0) {
      DAT_00cf7831 = DAT_00cf7831 | 1;
      Crt_AtexitMapOnexitResult(RetOnly_240);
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
            local_34 = 0;
            local_30 = 0;
            local_2c = 3;
            local_28 = 3;
            local_24 = 4;
            local_20 = 4;
            Blp_DecodeDxtBlock_AlphaNibble_cf77d0(&local_34,ReturnEcx_3);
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

