
undefined4 __fastcall Raster_WalkOnConicCubicTags(int param_1,ushort param_2,byte *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  iVar5 = *(int *)(param_1 + 0x88);
  local_8 = (int *)(iVar5 + ((uint)param_3 & 0xffff) * 8);
  uVar3 = (uint)param_2;
  piVar10 = (int *)(iVar5 + uVar3 * 8);
  local_24 = *(int *)(param_1 + 8);
  bVar2 = (byte)*(undefined4 *)(param_1 + 0x1c);
  local_1c = (piVar10[1] << (bVar2 & 0x1f)) - local_24;
  iVar9 = (*(int *)(iVar5 + uVar3 * 8) << (bVar2 & 0x1f)) - local_24;
  iVar4 = (*local_8 << (bVar2 & 0x1f)) - local_24;
  local_24 = (local_8[1] << (bVar2 & 0x1f)) - local_24;
  iVar5 = iVar4;
  local_20 = iVar9;
  if (param_4 != 0) {
    iVar5 = local_24;
    local_24 = iVar4;
    local_20 = local_1c;
    local_1c = iVar9;
  }
  pbVar6 = (byte *)(*(int *)(param_1 + 0x8c) + uVar3);
  if ((*pbVar6 & 3) != 2) {
    if ((*pbVar6 & 3) == 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x8c) + ((uint)param_3 & 0xffff)) & 3) == 1) {
        local_8 = local_8 + -2;
        local_1c = local_24;
        local_20 = iVar5;
      }
      else {
        local_20 = (local_20 + iVar5) / 2;
        local_1c = (local_24 + local_1c) / 2;
      }
      piVar10 = piVar10 + -2;
      pbVar6 = pbVar6 + -1;
    }
    *(int *)(param_1 + 0x48) = local_20;
    *(int *)(param_1 + 0x4c) = local_1c;
    do {
      if (local_8 <= piVar10) {
        cVar1 = Raster_LineEndNewOrFillProfile(local_1c);
joined_r0x007db7e5:
        if (cVar1 != '\0') {
          return 1;
        }
        return 0;
      }
      piVar11 = piVar10 + 2;
      param_3 = pbVar6 + 1;
      if ((*param_3 & 3) == 0) {
        bVar2 = (byte)*(undefined4 *)(param_1 + 0x1c);
        iVar5 = (*piVar11 << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
        local_28 = (piVar10[3] << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
        piVar10 = piVar11;
        local_24 = iVar5;
        if (param_4 == 0) goto LAB_007db710;
        while( true ) {
          piVar10 = piVar11;
          iVar5 = local_28;
          local_28 = local_24;
LAB_007db710:
          local_24 = local_28;
          local_28 = iVar5;
          if (local_8 <= piVar10) {
            cVar1 = Raster_DecomposeConicStack(local_24,local_20,local_1c);
            goto joined_r0x007db7e5;
          }
          pbVar6 = param_3 + 1;
          piVar11 = piVar10 + 2;
          param_3 = param_3 + 1;
          bVar2 = (byte)*(undefined4 *)(param_1 + 0x1c);
          iVar9 = (piVar10[2] << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
          iVar4 = (piVar10[3] << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
          iVar5 = iVar9;
          if (param_4 != 0) {
            iVar5 = iVar4;
            iVar4 = iVar9;
          }
          if ((*pbVar6 & 3) == 1) break;
          if ((*pbVar6 & 3) != 0) goto LAB_007db7f6;
          cVar1 = Raster_DecomposeConicStack(local_24,(iVar5 + local_28) / 2,(local_24 + iVar4) / 2);
          local_28 = iVar5;
          local_24 = iVar4;
          if (cVar1 != '\0') {
            return 1;
          }
        }
        cVar1 = Raster_DecomposeConicStack(local_24,iVar5,iVar4);
      }
      else if ((*param_3 & 3) == 1) {
        bVar2 = (byte)*(undefined4 *)(param_1 + 0x1c);
        iVar5 = (piVar10[3] << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
        if (param_4 != 0) {
          iVar5 = (*piVar11 << (bVar2 & 0x1f)) - *(int *)(param_1 + 8);
        }
        cVar1 = Raster_LineEndNewOrFillProfile(iVar5);
      }
      else {
        if ((local_8 < piVar10 + 4) || ((pbVar6[2] & 3) != 2)) break;
        iVar5 = *(int *)(param_1 + 8);
        param_3 = pbVar6 + 3;
        bVar2 = (byte)*(undefined4 *)(param_1 + 0x1c);
        piVar11 = piVar10 + 6;
        iVar4 = (piVar10[3] << (bVar2 & 0x1f)) - iVar5;
        iVar7 = (piVar10[4] << (bVar2 & 0x1f)) - iVar5;
        local_c = (piVar10[5] << (bVar2 & 0x1f)) - iVar5;
        local_14 = (*piVar11 << (bVar2 & 0x1f)) - iVar5;
        iVar8 = (piVar10[7] << (bVar2 & 0x1f)) - iVar5;
        iVar9 = iVar8;
        local_10 = iVar7;
        if (param_4 != 0) {
          iVar4 = (piVar10[2] << (bVar2 & 0x1f)) - iVar5;
          iVar9 = local_14;
          local_14 = iVar8;
          local_10 = local_c;
          local_c = iVar7;
        }
        if (local_8 < piVar11) {
          cVar1 = Raster_RenderCubicStack(iVar4,local_10,local_c,local_20,local_1c);
          goto joined_r0x007db7e5;
        }
        cVar1 = Raster_RenderCubicStack(iVar4,local_10,local_c,local_14,iVar9);
      }
      pbVar6 = param_3;
      piVar10 = piVar11;
      if (cVar1 != '\0') {
        return 1;
      }
    } while( true );
  }
LAB_007db7f6:
  *(undefined4 *)(param_1 + 0x30) = 0x14;
  return 1;
}

