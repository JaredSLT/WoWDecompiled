
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Spell_C_GetMinMaxRange(int param_1,int param_2,float *param_3,float *param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  *param_3 = 0.0;
  *param_4 = 0.0;
  if (param_1 == 0) {
    return;
  }
  if (param_2 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_2) {
    return;
  }
  local_18 = *(int *)(DAT_00c0d788 + param_2 * 4);
  if (local_18 == 0) {
    return;
  }
  if ((param_5 == 0) || (iVar4 = param_5, (*(uint *)(*(int *)(param_5 + 8) + 8) >> 3 & 1) == 0)) {
    iVar4 = 0;
  }
  if ((*(uint *)(local_18 + 0x18) & 0x404) != 0) {
    *param_4 = DAT_008118d4;
    return;
  }
  iVar6 = *(int *)(local_18 + 0x90);
  local_14 = param_1;
  if (((iVar6 < 0) || (DAT_00c0d7a0 < iVar6)) ||
     (iVar6 = *(int *)(DAT_00c0d79c + iVar6 * 4), iVar6 == 0)) goto LAB_006e36aa;
  if ((*(byte *)(iVar6 + 0xc) & 1) == 0) {
    *param_3 = *(float *)(iVar6 + 4);
    local_1c = *(float *)(iVar6 + 8);
    *param_4 = local_1c;
    if ((param_5 != 0) &&
       ((uVar3 = *(uint *)(*(int *)(param_5 + 8) + 8), (uVar3 >> 3 & 1) != 0 ||
        ((uVar3 >> 7 & 1) != 0)))) {
      iVar5 = *(int *)(param_1 + 0x110);
      pfVar1 = (float *)(iVar5 + 0x1f0);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x110);
      }
      fVar2 = *pfVar1 + *(float *)(iVar5 + 0x1f0);
      *param_4 = local_1c + fVar2;
      if (*param_3 != DAT_007ffd74) {
        *param_3 = fVar2 + *param_3;
      }
    }
  }
  else {
    *param_3 = 0.0;
    if (iVar4 == 0) {
      uVar9 = 0x498;
      uVar8 = Guid_ReadQword(0x498);
      iVar4 = TheTypedLookup(uVar8,uVar9);
      if (iVar4 != 0) goto LAB_006e3586;
      fVar2 = *(float *)(*(int *)(local_14 + 0x110) + 0x1f0);
    }
    else {
LAB_006e3586:
      fVar2 = *(float *)(*(int *)(iVar4 + 0x110) + 0x1f0);
    }
    fVar2 = fVar2 + *(float *)(*(int *)(local_14 + 0x110) + 0x1f0) + _DAT_0080b058;
    *param_4 = fVar2;
    if (fVar2 <= _DAT_0080a1e8) {
      fVar2 = _DAT_0080a1e8;
    }
    *param_4 = fVar2;
  }
  if ((((iVar4 != 0) && ((*(uint *)(*(int *)(local_14 + 0x118) + 0x40) & 0x200d) != 0)) &&
      (((*(uint *)(*(int *)(iVar4 + 0x118) + 0x40) & 0x200d) != 0 &&
       ((iVar5 = MagicClient_NotAboveTwiceWalk(), iVar5 == 0 && (iVar5 = MagicClient_NotAboveTwiceWalk(), iVar5 == 0)))))) &&
     (((*(byte *)(iVar6 + 0xc) & 1) != 0 || ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) != 0))))
  {
    *param_4 = *param_4 + _DAT_00811914;
  }
LAB_006e36aa:
  iVar4 = local_14;
  if (((*(byte *)(local_18 + 0x18) & 2) != 0) &&
     ((*(uint *)(*(int *)(local_14 + 8) + 8) >> 4 & 1) != 0)) {
    if (*(uint *)(local_14 + 0x1d38) < 0x12) {
      uVar9 = 0;
      uVar7 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(*(int *)(local_14 + 0x1d3c) + 0x88);
      uVar7 = *(undefined4 *)(*(int *)(local_14 + 0x1d3c) + 0x8c);
    }
    iVar6 = TheTypedLookup(uVar9,uVar7,0x4ba);
    if (iVar6 != 0) {
      local_20 = **(undefined4 **)(iVar4 + 8);
      local_1c = (float)(*(undefined4 **)(iVar4 + 8))[1];
      iVar4 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar6 + 8) + 0xc),&local_20,0,0,0);
      if (iVar4 != 0) {
        *param_4 = *(float *)(iVar4 + 0x118) * _DAT_008029d0 * *param_4;
      }
    }
  }
  GetSpellModifiers_ScaleFloat(5);
  return;
}

