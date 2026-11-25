
void __fastcall
FootstepSpray_BuildMesh(uint param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint param_7)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 local_fc [88];
  undefined1 local_a4 [24];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if ((((param_1 < DAT_00ca0578) && (-1 < param_6)) && (param_6 <= DAT_00c0d688)) &&
     ((iVar7 = *(int *)(DAT_00c0d684 + param_6 * 4), iVar7 != 0 &&
      ((*(byte *)(iVar7 + 0x14) & 1) != 0)))) {
    local_c = param_2;
    local_8 = param_1;
    FootstepSpray_MakeAabb(param_3);
    cVar4 = CollideQuery_ResetOrCopyBit4000Hits(0x200122,0);
    if (cVar4 != '\0') {
      if (param_7 == 0) {
        puVar9 = &DAT_00ca05f0 + DAT_00ca0598 * 0xd;
        DAT_00ca0598 = DAT_00ca0598 + 1;
        if (0x23f < DAT_00ca0598) {
          DAT_00ca0598 = 0x40;
        }
      }
      else {
        puVar9 = &DAT_00ca05f0 + DAT_00ca0570 * 0xd;
        DAT_00ca0570 = DAT_00ca0570 + 1;
        if (0x3f < DAT_00ca0570) {
          DAT_00ca0570 = 0;
        }
      }
      piVar1 = puVar9 + 0xb;
      if (puVar9[0xb] != 0) {
        piVar5 = (int *)FootstepSpray_PrevLink(0xffffffff);
        *piVar5 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = puVar9[0xc];
        *piVar1 = 0;
        puVar9[0xc] = 0;
      }
      *puVar9 = *param_3;
      puVar9[1] = param_3[1];
      puVar9[2] = param_3[2];
      puVar9[4] = local_8;
      uVar6 = thunk_ServerLink_TruncTickOrTsc();
      puVar9[6] = uVar6;
      local_8c = 0x3f800000;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_7c = 0;
      local_78 = 0x3f800000;
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0x3f800000;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0x3f800000;
      local_4c = 0x3f800000;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0x3f800000;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0x3f800000;
      FootstepSpray_OrientMatrix(param_4,local_c);
      ExtentPair_BuildTwoMat44(local_a4,local_fc,0x3f000000,1);
      uVar2 = puVar9[8];
      uVar3 = DAT_00ca05b4 * 3;
      if (uVar2 < uVar3) {
        CGxVertexPT0T1_Reserve(uVar3 - uVar2,1);
        uVar2 = puVar9[8];
        if (uVar2 < uVar3) {
          iVar7 = uVar2 * 0x1c;
          param_3 = (undefined4 *)(uVar3 - uVar2);
          do {
            if (puVar9[9] + iVar7 != 0) {
              CGxVertexPT0T1_Clear();
            }
            iVar7 = iVar7 + 0x1c;
            param_3 = (undefined4 *)((int)param_3 + -1);
          } while (param_3 != (undefined4 *)0x0);
        }
      }
      else {
        param_3 = (undefined4 *)uVar3;
        if (uVar3 < uVar2) {
          do {
            CGxVertexPT0T1_Delete(0);
            param_3 = (undefined4 *)((int)param_3 + 1);
          } while (param_3 < (uint)puVar9[8]);
        }
      }
      uVar2 = DAT_00ca05b4;
      puVar9[8] = uVar3;
      puVar9 = (undefined4 *)puVar9[9];
      param_7 = 0;
      if (uVar2 != 0) {
        param_6 = 0;
        do {
          puVar10 = puVar9 + 5;
          puVar11 = (undefined4 *)(param_6 + 0x10 + DAT_00ca05b8);
          param_3 = (undefined4 *)0x3;
          do {
            *puVar9 = *puVar11;
            puVar9[1] = puVar11[1];
            puVar9[2] = puVar11[2];
            puVar8 = (undefined4 *)TransformOfAPoint(&local_8c);
            uVar6 = *puVar8;
            puVar10[-1] = puVar8[1];
            puVar10[-2] = uVar6;
            puVar8 = (undefined4 *)TransformOfAPoint(&local_4c);
            uVar6 = *puVar8;
            puVar10[1] = puVar8[1];
            *puVar10 = uVar6;
            puVar11 = puVar11 + 3;
            puVar9 = puVar9 + 7;
            puVar10 = puVar10 + 7;
            param_3 = (undefined4 *)((int)param_3 + -1);
          } while (param_3 != (undefined4 *)0x0);
          param_7 = param_7 + 1;
          param_6 = param_6 + 0x34;
        } while (param_7 < DAT_00ca05b4);
      }
    }
  }
  return;
}

