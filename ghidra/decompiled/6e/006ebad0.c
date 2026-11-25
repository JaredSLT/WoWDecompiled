
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SpellVisual_SpawnShard(int param_1)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  float fVar9;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  fVar9 = DAT_00c62510 * *(float *)(param_1 + 0x124) + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x120) = fVar9;
  local_8 = param_1;
  if (_DAT_007ff9d8 <= fVar9) {
    pfVar1 = (float *)(param_1 + 0x110);
    do {
      iVar4 = CDataAllocator_Alloc(0,s___AUShard___00870f38,0xfffffffe);
      if (iVar4 != 0) {
        SpellVisual_ClearShardFields();
      }
      piVar5 = (int *)SpellVisual_ArgOrField4(iVar4);
      if (*piVar5 != 0) {
        SpellVisual_SpawnShard_UnlinkNode();
      }
      iVar2 = *(int *)(local_8 + 0x13c);
      *piVar5 = iVar2;
      piVar5[1] = *(int *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = iVar4;
      *(int **)(local_8 + 0x13c) = piVar5;
      uVar6 = CRandom__uint32();
      local_14 = (float)(uVar6 & 0x7fffff | 0x3f800000);
      pfVar7 = (float *)SpellVisual_WriteRandomUnitXY();
      local_1c = (local_14 - _DAT_007ff9d8) * pfVar7[1];
      local_c = *(float *)(local_8 + 0x11c);
      C3Vector_StoreXYZ((local_14 - _DAT_007ff9d8) * *pfVar7 * local_c + *pfVar1,
                   local_1c * local_c + *(float *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118)
                  );
      local_34 = *pfVar1;
      local_44 = local_44 + _DAT_00810e20;
      local_30 = *(float *)(param_1 + 0x114);
      local_2c = *(float *)(param_1 + 0x118) + _DAT_00803568;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0.0;
      local_10 = 1.0;
      cVar3 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_40,&local_10,0x1f0111);
      fVar9 = local_44;
      if (cVar3 != '\0') {
        C3Vector_StoreXYZ(local_4c - local_34,local_48 - local_30,local_44 - local_2c);
        fVar9 = local_10 * _DAT_008119a0;
        C3Vector_StoreXYZ(local_58 * fVar9,local_54 * fVar9,local_50 * fVar9);
        C3Vector_StoreXYZ(local_64 + local_34,local_60 + local_30,local_5c + local_2c);
        fVar9 = local_68;
      }
      local_2c = fVar9 - _DAT_0080fee4;
      local_18 = 0x3f800000;
      local_38 = fVar9;
      cVar3 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,iVar4 + 8,&local_18,0x1f0111);
      if (cVar3 == '\0') {
        *(float *)(iVar4 + 8) = *pfVar1;
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(param_1 + 0x114);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x118);
      }
      uVar8 = M2Scene_CreateModel(local_8 + 8,0);
      *(undefined4 *)(iVar4 + 0x14) = uVar8;
      CEffect_StoreTriple1f4(Inc_cee944_Mod4_Call458870_IfFourcc_24SND,0,0);
      UnitModel_StoreFields70And78(M2Model_ReleaseUnlinkFreelist,iVar4,iVar4 >> 0x1f);
      iVar2 = DAT_00c7b2c0;
      uVar6 = CRandom__uint32();
      local_14 = ((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) * _DAT_007ffe58 +
                 _DAT_008029cc;
      iVar2 = iVar2 + ((uint)local_14 >> 0xe & 0xff) * 2;
      *(int *)(iVar4 + 0x18) = iVar2;
      if (iVar2 == 0) {
        *(undefined4 *)(iVar4 + 0x18) = 1;
      }
      fVar9 = *(float *)(local_8 + 0x120) - _DAT_007ff9d8;
      *(float *)(local_8 + 0x120) = fVar9;
    } while (_DAT_007ff9d8 <= fVar9);
  }
  if ((*(float *)(local_8 + 0x124) == DAT_007ffd74) &&
     (((*(uint *)(local_8 + 0x140) & 1) != 0 || (*(uint *)(local_8 + 0x140) == 0)))) {
    return 0;
  }
  return 1;
}

