
undefined4 __thiscall MinimapFrame_CollectBlip(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  float10 fVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_14 = param_1;
  lVar13 = TheActivePlayerGetter();
  if (lVar13 == CONCAT44(param_3,param_2)) {
    return 1;
  }
  local_c = *param_1;
  piVar4 = (int *)TheTypedLookup(param_2,param_3,0xc6);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x14))(local_38);
  if ((float)param_1[6] * (float)param_1[6] <
      (*pfVar5 - (float)param_1[3]) * (*pfVar5 - (float)param_1[3]) +
      (pfVar5[1] - (float)param_1[4]) * (pfVar5[1] - (float)param_1[4]) +
      (pfVar5[2] - (float)param_1[5]) * (pfVar5[2] - (float)param_1[5])) {
    return 1;
  }
  iVar8 = *(int *)(piVar4[2] + 8);
  if (iVar8 != 9) {
    if (iVar8 != 0x19) {
      if (iVar8 != 0x21) {
        return 1;
      }
      iVar8 = 0;
      cVar3 = Minimap_TrackResource(piVar4);
      param_1 = local_14;
      if (cVar3 == '\0') {
        return 1;
      }
      goto LAB_004eab59;
    }
    iVar8 = thunk_Party_IsPlayerOrMemberGuid();
    if (iVar8 != 0) {
      return 1;
    }
  }
  iVar8 = piVar4[0x44];
  piVar9 = (int *)(iVar8 + 0x10);
  if (*(int *)(iVar8 + 0x10) == 0 && *(int *)(iVar8 + 0x14) == 0) {
    piVar9 = (int *)(iVar8 + 0x18);
  }
  uVar14 = TheActivePlayerGetter();
  if ((*piVar9 == (int)uVar14) && (piVar9[1] == (int)((ulonglong)uVar14 >> 0x20))) {
    return 1;
  }
  if (*(int *)(piVar4[0x44] + 0x40) < 1) {
    return 1;
  }
  if ((*(byte *)(piVar4[0x44] + 0x213) & 4) != 0) {
    return 1;
  }
  if (piVar4[0x32e] == 7) {
    iVar8 = 3;
  }
  else {
    cVar3 = Minimap_TrackCreature(piVar4);
    if (cVar3 == '\0') {
      return 1;
    }
    iVar8 = 1;
  }
LAB_004eab59:
  local_8 = 0;
  local_10 = 0;
  Collide_StoreThreeIfFlag90(&local_10,local_18);
  if ((param_1[1] == 0) || ((local_8 == param_1[1] && (local_10 == param_1[2])))) {
    uVar10 = (&DAT_00bc82b4)[iVar8 * 4] + 1;
    if ((uint)(&DAT_00bc82b0)[iVar8 * 4] < uVar10) {
      uVar6 = (&DAT_00bc82bc)[iVar8 * 4];
      if (uVar6 == 0) {
        uVar6 = MinimapFrame_ClampPow2OrTen(uVar10);
      }
      uVar7 = uVar10;
      if (uVar10 % uVar6 != 0) {
        uVar7 = (uVar6 - uVar10 % uVar6) + uVar10;
      }
      local_c = uVar10;
      OBJINFO_SetCapacity(uVar7);
    }
    puVar1 = (undefined4 *)((&DAT_00bc82b8)[iVar8 * 4] + (&DAT_00bc82b4)[iVar8 * 4] * 0x18);
    (&DAT_00bc82b4)[iVar8 * 4] = (&DAT_00bc82b4)[iVar8 * 4] + 1;
    puVar11 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar11 = puVar1;
    }
    (**(code **)(*piVar4 + 0x14))(&local_2c);
    puVar2 = local_14;
    fVar12 = (float10)(**(code **)(*(int *)(local_14[8] + 0x24) + 0x1c))();
    MinimapFrame_ProjectBlipXY(puVar2[3],puVar2[4],puVar2[5],puVar2[6],local_2c,local_28,puVar2[7],(float)fVar12);
    *puVar11 = param_2;
    puVar11[1] = param_3;
    puVar11[2] = local_20;
    puVar11[3] = local_1c;
    *(bool *)(puVar11 + 4) = local_8 != puVar2[1];
  }
  return 1;
}

