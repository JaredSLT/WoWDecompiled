
void __fastcall
BgraBox_AlphaWeightedAverage(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  
  uVar6 = param_5 / param_2;
  uVar7 = param_6 / param_3;
  if (param_3 != 0) {
    local_4c = param_3;
    uVar1 = param_2;
    do {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        uVar12 = 0;
        iVar13 = 0;
        uVar10 = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        iVar8 = param_4;
        local_54 = uVar7;
        if (uVar7 == 0) {
LAB_005a4e55:
          uVar2 = __alldiv(local_18,local_14,uVar10,local_c);
          uVar3 = __alldiv(local_20,local_1c,uVar10,local_c);
          uVar4 = __alldiv(local_28,local_24,uVar10,local_c);
          param_6 = (uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4);
        }
        else {
          do {
            if (uVar6 != 0) {
              pbVar9 = (byte *)(iVar8 + 3);
              local_50 = uVar6;
              do {
                uVar10 = (uint)*pbVar9;
                uVar14 = (uint)pbVar9[-3];
                uVar11 = (uint)pbVar9[-2];
                uVar12 = local_30 + uVar10;
                iVar13 = local_2c + (uint)CARRY4(local_30,uVar10);
                bVar15 = CARRY4(local_38,pbVar9[-1] * uVar10);
                local_38 = local_38 + pbVar9[-1] * uVar10;
                local_34 = local_34 + (uint)bVar15;
                bVar15 = CARRY4(local_40,uVar11 * uVar10);
                local_40 = local_40 + uVar11 * uVar10;
                local_3c = local_3c + (uint)bVar15;
                bVar15 = CARRY4(local_48,uVar14 * uVar10);
                local_48 = local_48 + uVar14 * uVar10;
                local_44 = local_44 + (uint)bVar15;
                uVar10 = local_10 + 1;
                local_c = local_c + (uint)(0xfffffffe < local_10);
                bVar15 = CARRY4(local_18,(uint)pbVar9[-1]);
                local_18 = local_18 + pbVar9[-1];
                local_14 = local_14 + (uint)bVar15;
                bVar15 = CARRY4(local_20,uVar11);
                local_20 = local_20 + uVar11;
                local_1c = local_1c + (uint)bVar15;
                bVar15 = CARRY4(local_28,uVar14);
                local_28 = local_28 + uVar14;
                local_24 = local_24 + (uint)bVar15;
                pbVar9 = pbVar9 + 4;
                local_50 = local_50 - 1;
                local_30 = uVar12;
                local_2c = iVar13;
                local_10 = uVar10;
              } while (local_50 != 0);
            }
            local_54 = local_54 - 1;
            iVar8 = iVar8 + param_5 * 4;
          } while (local_54 != 0);
          if (uVar12 == 0 && iVar13 == 0) goto LAB_005a4e55;
          uVar2 = __alldiv(local_38,local_34,uVar12,iVar13);
          uVar3 = __alldiv(local_40,local_3c,uVar12,iVar13);
          uVar4 = __alldiv(local_48,local_44,uVar12,iVar13);
          uVar5 = __alldiv(uVar12,iVar13,uVar7 * uVar6,0);
          param_6 = CONCAT13(uVar5,CONCAT21(CONCAT11(uVar2,uVar3),uVar4));
        }
        *param_1 = param_6;
        param_1 = param_1 + 1;
        param_4 = param_4 + uVar6 * 4;
      }
      param_4 = param_4 + (uVar7 - 1) * param_5 * 4;
      local_4c = local_4c - 1;
      uVar1 = param_2;
    } while (local_4c != 0);
  }
  return;
}

