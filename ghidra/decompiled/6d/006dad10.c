
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Minimap_PlacePartyBlips(void)

{
  undefined8 *puVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_68 [12];
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  float local_28;
  float local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  uVar10 = 0x431;
  uVar8 = TheActivePlayerGetter(0x431);
  local_1c = TheTypedLookup(uVar8,uVar10);
  if (local_1c != 0) {
    uVar6 = 0;
    do {
      local_28 = _DAT_00ceaa7c;
      local_44 = 0.0;
      local_24 = _DAT_00ceaa80;
      local_40 = 0.0;
      local_3c = 0.0;
      if (uVar6 == 4) {
        piVar2 = *(int **)(local_1c + 0x110);
        if (*piVar2 == 0 && piVar2[1] == 0) {
          piVar2 = piVar2 + 2;
        }
        uVar8 = *(undefined8 *)piVar2;
      }
      else {
        uVar8 = PartyFrame_GuidPairAtIndex();
      }
      local_30 = uVar8;
      piVar2 = (int *)TheTypedLookup(uVar8,0x441);
      local_20 = piVar2;
      if (piVar2 == (int *)0x0) {
        if (uVar6 < 4) {
          if ((&DAT_00bc6f48)[uVar6 * 2] == 0 && (&DAT_00bc6f4c)[uVar6 * 2] == 0) {
            puVar5 = (undefined *)0x0;
          }
          else {
            puVar5 = &DAT_00bc70b0 + uVar6 * 0x148;
          }
          local_18 = -1;
          if (puVar5 != (undefined *)0x0) {
            if (((int)(uint)*(ushort *)(puVar5 + 0x14) <= DAT_00c0e04c) &&
               (iVar4 = *(int *)(DAT_00c0e048 + (uint)*(ushort *)(puVar5 + 0x14) * 4), iVar4 != 0))
            {
              local_18 = *(int *)(iVar4 + 4);
            }
            iVar4 = thunk_ObjectMgr_ReadFieldCCOrZero();
            if (((local_18 == iVar4) && ((puVar5[8] & 1) != 0)) && ((puVar5[8] & 0x20) == 0)) {
              local_18 = (int)*(short *)(puVar5 + 0x18);
              local_44 = (float)(int)*(short *)(puVar5 + 0x16);
              local_28 = local_28 - local_44;
              local_40 = (float)local_18;
              local_24 = local_24 - local_40;
              goto LAB_006daecf;
            }
          }
        }
        iVar4 = uVar6 * 0x50 + local_14;
        *(undefined4 *)(iVar4 + 0x3c) = 0;
        *(undefined4 *)(iVar4 + 0x38) = 0;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(local_50);
        local_28 = local_28 - *pfVar3;
        iVar4 = (**(code **)(*piVar2 + 0x14))(local_5c);
        local_24 = local_24 - *(float *)(iVar4 + 4);
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(local_68);
        local_44 = *pfVar3;
        local_40 = pfVar3[1];
        local_3c = pfVar3[2];
LAB_006daecf:
        puVar1 = (undefined8 *)(uVar6 * 0x50 + local_14);
        *puVar1 = local_30;
        if (uVar6 == 4) {
          uVar11 = 0x30;
          uVar10 = Object_C_GetNameOrUnknown(0);
          SStr_CopyCapped(local_14 + 0x148,uVar10,uVar11);
        }
        else {
          uVar12 = 0;
          uVar11 = 0;
          uVar10 = 0;
          puVar9 = &local_38;
          local_38 = 0;
          local_34 = 0;
          uVar8 = PartyFrame_GuidPairAtIndex(puVar9,0,0,0);
          iVar4 = NameCache_GetOrQuery(uVar8,puVar9,uVar10,uVar11,uVar12);
          if (iVar4 == 0) {
            *(undefined1 *)(puVar1 + 1) = 0;
          }
          else {
            SStr_CopyCapped(puVar1 + 1,iVar4,0x30);
          }
        }
        local_20 = (int *)SQRT(local_28 * local_28 + local_24 * local_24);
        fVar7 = (float10)zoom_to_scale();
        if ((float10)(float)local_20 / fVar7 <= (float10)_DAT_00811730) {
          *(undefined4 *)((int)puVar1 + 0x3c) = 1;
          *(undefined4 *)(puVar1 + 7) = 0;
          *(float *)(puVar1 + 8) = local_44;
          *(float *)((int)puVar1 + 0x44) = local_40;
        }
        else {
          *(undefined4 *)((int)puVar1 + 0x3c) = 0;
          *(undefined4 *)(puVar1 + 7) = 1;
          fVar7 = (float10)Facing_Atan2FromPoints();
          *(float *)(puVar1 + 9) = (float)fVar7;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 5);
  }
  return;
}

