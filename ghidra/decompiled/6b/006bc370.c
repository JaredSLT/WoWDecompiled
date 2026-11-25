
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall BspNode_WalkRayKeepCloser(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  ushort uVar6;
  ushort *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_68 [6];
  undefined4 local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  puVar7 = (ushort *)(param_2 * 0x10 + *(int *)(*param_1 + 4));
  if (puVar7 != (ushort *)0x0) {
    local_8 = param_1;
    if ((*puVar7 & 4) == 0) {
      uVar8 = *puVar7 & 3;
      if (((_DAT_00810ccc <= (float)param_3[uVar8] - (float)param_4[uVar8]) ||
          (_DAT_00810ccc <= (float)param_3[uVar8 + 3] - (float)param_4[uVar8])) &&
         ((_DAT_008029d0 <= (float)param_4[uVar8 + 3] - (float)param_3[uVar8] ||
          (_DAT_008029d0 <= (float)param_4[uVar8 + 3] - (float)param_3[uVar8 + 3])))) {
        puVar9 = param_4;
        puVar10 = local_68;
        for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        local_68[uVar8] = *(undefined4 *)(puVar7 + 6);
        puVar9 = local_50;
        for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *param_4;
          param_4 = param_4 + 1;
          puVar9 = puVar9 + 1;
        }
        local_50[uVar8 + 3] = *(undefined4 *)(puVar7 + 6);
        fVar2 = (float)param_3[uVar8] - *(float *)(puVar7 + 6);
        fVar3 = (float)param_3[uVar8 + 3] - *(float *)(puVar7 + 6);
        if (((_DAT_00810ccc <= fVar2) && (fVar2 < _DAT_008029d0)) ||
           ((_DAT_00810ccc <= fVar3 && (fVar3 < _DAT_008029d0)))) {
          if (puVar7[2] != 0xffff) {
            BspNode_WalkRayKeepCloser(puVar7[2],param_3,local_68);
          }
          uVar6 = puVar7[1];
          if (uVar6 == 0xffff) {
            return;
          }
          puVar9 = local_50;
        }
        else if ((fVar2 <= _DAT_008029d0) || (fVar3 <= _DAT_008029d0)) {
          if ((_DAT_00810ccc <= fVar2) || (_DAT_00810ccc <= fVar3)) {
            fVar3 = fVar2 / (fVar2 - fVar3);
            Player_ClickUnit_SubVec3(param_3);
            C3Vector_StoreXYZ(local_20 * fVar3,local_1c * fVar3,local_18 * fVar3);
            Vec3_StoreSum(&local_2c);
            if (DAT_007ffd74 < fVar2) {
              if (puVar7[2] != 0xffff) {
                local_38 = *param_3;
                local_34 = param_3[1];
                local_30 = param_3[2];
                local_28 = local_10;
                local_2c = local_14;
                local_24 = local_c;
                BspNode_WalkRayKeepCloser(puVar7[2],local_50 + 6,local_68);
              }
              if (puVar7[1] == 0xffff) {
                return;
              }
              local_30 = local_c;
              local_24 = param_3[5];
              local_38 = local_14;
              local_2c = param_3[3];
              local_34 = local_10;
              local_28 = param_3[4];
              BspNode_WalkRayKeepCloser(puVar7[1],local_50 + 6,local_50);
              return;
            }
            if (puVar7[1] != 0xffff) {
              local_38 = *param_3;
              local_34 = param_3[1];
              local_30 = param_3[2];
              local_2c = local_14;
              local_28 = local_10;
              local_24 = local_c;
              BspNode_WalkRayKeepCloser(puVar7[1],local_50 + 6,local_50);
            }
            uVar6 = puVar7[2];
            if (uVar6 == 0xffff) {
              return;
            }
            local_38 = local_14;
            local_2c = param_3[3];
            local_34 = local_10;
            local_28 = param_3[4];
            puVar9 = local_68;
            local_30 = local_c;
            local_24 = param_3[5];
            param_3 = local_50 + 6;
          }
          else {
            uVar6 = puVar7[1];
            if (uVar6 == 0xffff) {
              return;
            }
            puVar9 = local_50;
          }
        }
        else {
          uVar6 = puVar7[2];
          if (uVar6 == 0xffff) {
            return;
          }
          puVar9 = local_68;
        }
        BspNode_WalkRayKeepCloser(uVar6,param_3,puVar9);
      }
    }
    else {
      cVar4 = BspTriHash_RayClosestInAabb(*param_1,puVar7);
      if (cVar4 == '\0') {
        iVar5 = *(int *)(puVar7 + 4);
        iVar1 = *(int *)(*param_1 + 8);
        uVar8 = 0;
        if (puVar7[3] != 0) {
          do {
            TheTriangleKernel_KeepCloserScaled(*(undefined2 *)(iVar1 + iVar5 * 2 + uVar8 * 2));
            uVar8 = uVar8 + 1;
          } while (uVar8 < puVar7[3]);
          return;
        }
      }
    }
  }
  return;
}

