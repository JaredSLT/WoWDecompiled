
void LoadingScreenShip_GroupTaxiPathsThenTile(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  uVar1 = DAT_00c0d69c + 1;
  if (DAT_00882b54 < uVar1) {
    CLoadingScreenShipInfo_PATHINFO_Reserve(uVar1 - DAT_00882b54,1);
    if (DAT_00882b54 < uVar1) {
      iVar5 = DAT_00882b54 << 4;
      iVar6 = uVar1 - DAT_00882b54;
      do {
        if (iVar5 + DAT_00882b58 != 0) {
          Crt_ZeroFourDwords();
        }
        iVar5 = iVar5 + 0x10;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    uVar7 = uVar1;
    if (uVar1 < DAT_00882b54) {
      do {
        ScalarDtor_ZeroPlus8_delete(0);
        uVar7 = uVar7 + 1;
      } while (uVar7 < DAT_00882b54);
    }
  }
  iVar5 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  local_10 = 0;
  DAT_00882b54 = uVar1;
  if (0 < DAT_00c0d6a8) {
    local_14 = 0;
    do {
      if ((local_14 < 0) || (DAT_00c0d6a8 <= local_10)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(local_14 + DAT_00c0d6a4);
      }
      if (local_c == (int *)0x0) {
LAB_0040811d:
        iVar5 = 0;
      }
      else if (local_c[1] != piVar4[1]) {
        if (0 < iVar5) {
          iVar6 = local_c[1] * 0x10 + DAT_00882b58;
          local_18 = DAT_00882b64;
          HTagPtrVec_GrowByExtraCount(1,1);
          puVar2 = (undefined4 *)(*(int *)(iVar6 + 8) + *(int *)(iVar6 + 4) * 4);
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = local_18;
          }
          piVar3 = (int *)CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_Append();
          *piVar3 = iVar5;
          piVar3[1] = local_8;
        }
        goto LAB_0040811d;
      }
      if ((piVar4[7] & 1U) == 0) {
        if (((local_c == (int *)0x0) || (local_c[1] != piVar4[1])) || (local_c[3] == piVar4[3])) {
          if (((piVar4[7] & 2U) != 0) && (local_8 = *piVar4, iVar5 == 0)) {
            iVar5 = local_8;
          }
        }
        else {
          local_18 = DAT_00882b64;
          HTagPtrVec_PushStoredDword(&local_18);
          piVar3 = (int *)CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_Append();
          *piVar3 = iVar5;
          piVar3[1] = local_8;
          iVar5 = 0;
        }
      }
      else {
        local_18 = DAT_00882b64;
        HTagPtrVec_PushStoredDword(&local_18);
        piVar3 = (int *)CLoadingScreenShipInfo_LOADINGSCREENTAXIPATHINFO_Append();
        *piVar3 = iVar5;
        piVar3[1] = local_8;
        iVar5 = 0;
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 0x24;
      local_c = piVar4;
    } while (local_10 < DAT_00c0d6a8);
  }
  TileGeometry();
  return;
}

