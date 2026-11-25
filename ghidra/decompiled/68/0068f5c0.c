
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
QuerySpan_FillTriPointsFromF0000(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4,float param_5,
            float param_6,float param_7,uint param_8)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_14 = param_6 * param_7 + param_4;
  uVar5 = (uint)(param_8 != 0);
  local_c = 0x3f800000;
  param_1[0xb] = uVar5;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[7] = param_5;
  uVar8 = 0;
  param_1[6] = 0;
  param_1[5] = (local_14 - param_4) / param_6;
  param_1[8] = param_5 / (param_6 * *(float *)(&DAT_00810348 + uVar5 * 4));
  param_1[9] = -(param_5 / ((_DAT_007ff9d8 - *(float *)(&DAT_00810348 + uVar5 * 4)) * param_6));
  param_1[10] = DAT_00c7b2a0 + param_6;
  local_10 = local_14;
  local_8 = param_1;
  Movement_AddVec3InPlace(&local_14);
  if (param_1[0x11] != 0) {
    do {
      TrivialScalarDeletingDtor(0);
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)param_1[0x11]);
  }
  param_1[0x11] = 0;
  DAT_00c63258 = 0;
  DAT_00c5a474 = 0;
  DAT_00c63260 = 0;
  DAT_00c7b378 = 0;
  DAT_00c63190 = 0;
  cVar2 = thunk_OrByte_MapObjHitsThenTerrainIfF0f00(0xf0000);
  if ((cVar2 != '\0') && (param_8 = 0, DAT_00c5a474 != 0)) {
    puVar9 = &DAT_00c62566;
    do {
      iVar1 = param_1[0x11];
      uVar5 = iVar1 + (uint)*puVar9 * 3;
      uVar8 = param_1[0x11];
      if (uVar8 < uVar5) {
        C3Vector_Grow(uVar5 - uVar8,1);
        uVar8 = param_1[0x11];
        if (uVar8 < uVar5) {
          iVar6 = uVar8 * 0xc;
          iVar7 = uVar5 - uVar8;
          do {
            puVar3 = (undefined4 *)(param_1[0x12] + iVar6);
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[2] = 0;
            }
            iVar6 = iVar6 + 0xc;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      else {
        param_5 = (float)uVar5;
        if (uVar5 < uVar8) {
          do {
            TrivialScalarDeletingDtor(0);
            param_5 = (float)((int)param_5 + 1);
          } while ((uint)param_5 < (uint)param_1[0x11]);
        }
      }
      param_1[0x11] = uVar5;
      puVar3 = (undefined4 *)(local_8[0x12] + iVar1 * 0xc);
      param_6 = 0.0;
      if (*puVar9 != 0) {
        do {
          puVar4 = (undefined4 *)TransformOfAPoint(*(undefined4 *)(puVar9 + -0xb));
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3[2] = puVar4[2];
          puVar4 = (undefined4 *)TransformOfAPoint(*(undefined4 *)(puVar9 + -0xb));
          puVar3[3] = *puVar4;
          puVar3[4] = puVar4[1];
          puVar3[5] = puVar4[2];
          puVar4 = (undefined4 *)TransformOfAPoint(*(undefined4 *)(puVar9 + -0xb));
          puVar3[6] = *puVar4;
          puVar3[7] = puVar4[1];
          puVar3[8] = puVar4[2];
          puVar3 = puVar3 + 9;
          param_6 = (float)((int)param_6 + 1);
        } while ((uint)param_6 < (uint)*puVar9);
      }
      param_8 = param_8 + 1;
      puVar9 = puVar9 + 0x10;
      param_1 = local_8;
    } while (param_8 < DAT_00c5a474);
  }
  return;
}

