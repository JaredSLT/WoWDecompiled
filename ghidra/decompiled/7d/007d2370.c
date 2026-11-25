
int __fastcall T1_OpenFace_notdef(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_100;
  int local_ec;
  int local_e4;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_ac;
  undefined4 local_90;
  int local_84;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_5c;
  undefined4 local_58;
  int local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = *(undefined4 *)(param_1 + 0x1e0);
  T1_OpenFace_ZeroFontRec();
  *(undefined4 *)(param_1 + 0xa8) = 4;
  local_8 = T1_CheckPsAdobeFont1(*(undefined4 *)(param_1 + 100),uVar2);
  if ((((local_8 == 0) && (local_8 = T1_ParseDict_FontInfo(local_114,local_110), local_8 == 0)) &&
      (local_8 = T1_LoadEexec_HexOrPfb8001_SeedD971(), local_8 == 0)) &&
     (local_8 = T1_ParseDict_FontInfo(local_10c,local_108), local_8 == 0)) {
    *(undefined4 *)(param_1 + 0x198) = local_c8;
    if (local_4c == 0) {
      local_8 = 3;
    }
    if (local_84 == 0) {
      local_8 = 3;
    }
    *(undefined4 *)(param_1 + 0x18c) = local_5c;
    *(undefined4 *)(param_1 + 0x194) = local_3c;
    *(undefined4 *)(param_1 + 0x180) = local_58;
    *(undefined4 *)(param_1 + 400) = local_40;
    *(undefined4 *)(param_1 + 0x1a4) = local_74;
    *(undefined4 *)(param_1 + 0x184) = local_90;
    *(undefined4 *)(param_1 + 0x1a0) = local_78;
    *(undefined4 *)(param_1 + 0x188) = local_c4;
    *(undefined4 *)(param_1 + 0x19c) = local_ac;
    if (*(int *)(param_1 + 0x168) == 1) {
      local_10 = 32000;
      local_14 = -32000;
      local_c = 0;
      if (0 < local_ec) {
LAB_007d24e0:
        *(undefined2 *)(*(int *)(param_1 + 0x178) + local_c * 2) = 0;
        *(char **)(*(int *)(param_1 + 0x17c) + local_c * 4) = s__notdef_0087dd48;
        pbVar6 = *(byte **)(local_e4 + local_c * 4);
        if ((pbVar6 != (byte *)0x0) && (local_1c = 0, 0 < *(int *)(param_1 + 0x198))) {
          local_18 = *(undefined4 **)(param_1 + 0x19c);
          do {
            pbVar7 = (byte *)*local_18;
            pbVar3 = pbVar6;
            pbVar5 = pbVar7;
            do {
              bVar1 = *pbVar3;
              bVar8 = bVar1 < *pbVar5;
              if (bVar1 != *pbVar5) {
LAB_007d2555:
                iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                goto LAB_007d255a;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar3[1];
              bVar8 = bVar1 < pbVar5[1];
              if (bVar1 != pbVar5[1]) goto LAB_007d2555;
              pbVar3 = pbVar3 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar1 != 0);
            iVar4 = 0;
LAB_007d255a:
            if (iVar4 == 0) {
              *(undefined2 *)(*(int *)(param_1 + 0x178) + local_c * 2) = (undefined2)local_1c;
              *(byte **)(*(int *)(param_1 + 0x17c) + local_c * 4) = pbVar7;
              iVar4 = 8;
              bVar8 = true;
              pbVar6 = (byte *)s__notdef_0087dd48;
              goto code_r0x007d25a3;
            }
            local_1c = local_1c + 1;
            local_18 = local_18 + 1;
          } while (local_1c < *(int *)(param_1 + 0x198));
        }
        goto LAB_007d25b7;
      }
LAB_007d25c9:
      *(int *)(param_1 + 0x170) = local_10;
      *(int *)(param_1 + 0x174) = local_14;
      *(undefined4 *)(param_1 + 0x16c) = local_100;
    }
  }
  FT_CallFourHooksThenFreeTwice();
  return local_8;
  while( true ) {
    iVar4 = iVar4 + -1;
    bVar8 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
    if (!bVar8) break;
code_r0x007d25a3:
    if (iVar4 == 0) break;
  }
  if (!bVar8) {
    if (local_c < local_10) {
      local_10 = local_c;
    }
    if (local_14 < local_c) {
      local_14 = local_c;
    }
  }
LAB_007d25b7:
  local_c = local_c + 1;
  if (local_ec <= local_c) goto LAB_007d25c9;
  goto LAB_007d24e0;
}

