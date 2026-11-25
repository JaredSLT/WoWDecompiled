
undefined4 OsNet_ResolveHostAppendAddrs(int *param_1)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  char local_424 [1024];
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  int *local_8;
  
  iVar10 = param_1[1];
  local_c = (undefined2)param_1[3];
  iVar13 = *param_1;
  local_20 = iVar13;
  SetEvent((HANDLE)param_1[2]);
  while( true ) {
    local_424[0] = '\0';
    bVar1 = false;
    DVar2 = WaitForSingleObject(*(HANDLE *)(iVar13 + 0x618),0xffffffff);
    if ((DVar2 == 0) && (iVar3 = Find_Plus628_Node_Field10_OrZero(iVar10), iVar3 != 0)) {
      if (*(int *)(iVar3 + 0xc) != 0) {
        puVar4 = (undefined1 *)SStr_Chr_EqualsScan();
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        SStr_CopyCapped(local_424,*(undefined4 *)(iVar3 + 0xc),0x400);
        *(undefined1 **)(iVar3 + 0xc) = puVar4;
      }
      bVar1 = true;
    }
    SetEvent(*(HANDLE *)(iVar13 + 0x618));
    if (!bVar1) {
      return 0;
    }
    if (local_424[0] == '\0') break;
    if ((local_424[0] < '0') || ('9' < local_424[0])) {
      iVar3 = Ordinal_52(local_424);
      if ((iVar3 != 0) && ((*(short *)(iVar3 + 8) == 2 && (*(short *)(iVar3 + 10) == 4)))) {
        DVar2 = WaitForSingleObject(*(HANDLE *)(iVar13 + 0x618),0xffffffff);
        if (DVar2 != 0) {
          return 0;
        }
        iVar8 = Find_Plus628_Node_Field10_OrZero(iVar10);
        iVar5 = 0;
        if ((iVar8 != 0) && (piVar12 = *(int **)(iVar3 + 0xc), local_8 = piVar12, *piVar12 != 0)) {
          local_24 = 1;
          do {
            local_8 = piVar12;
            OsNet_FillInetAddr(&local_1c);
            uVar11 = *(int *)(iVar8 + 0x28) + 1;
            if (*(uint *)(iVar8 + 0x24) < uVar11) {
              uVar9 = *(uint *)(iVar8 + 0x30);
              if (uVar9 == 0) {
                uVar9 = IsolateLowBit_OrStore10AtFieldC(uVar11);
              }
              if (uVar11 % uVar9 != 0) {
                uVar11 = (uVar9 - uVar11 % uVar9) + uVar11;
              }
              TNETADDR_SetCapacity(uVar11);
              piVar12 = local_8;
            }
            puVar7 = (undefined4 *)(*(int *)(iVar8 + 0x28) * 0x10 + *(int *)(iVar8 + 0x2c));
            *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + 1;
            *puVar7 = local_1c;
            puVar7[1] = local_18;
            puVar7[2] = local_14;
            piVar12 = piVar12 + 1;
            puVar7[3] = local_10;
            iVar5 = local_24;
            iVar13 = local_20;
            local_8 = piVar12;
          } while (*piVar12 != 0);
        }
        SetEvent(*(HANDLE *)(iVar13 + 0x618));
        if (iVar5 == 0) {
          return 0;
        }
      }
    }
    else {
      OsNet_ParseHostFillSockaddr(&local_1c);
      bVar1 = false;
      DVar2 = WaitForSingleObject(*(HANDLE *)(iVar13 + 0x618),0xffffffff);
      if ((DVar2 == 0) && (iVar3 = Find_Plus628_Node_Field10_OrZero(iVar10), iVar3 != 0)) {
        uVar11 = *(int *)(iVar3 + 0x28) + 1;
        if (*(uint *)(iVar3 + 0x24) < uVar11) {
          iVar5 = *(int *)(iVar3 + 0x30);
          if (iVar5 == 0) {
            iVar5 = IsolateLowBit_OrStore10AtFieldC(uVar11);
          }
          uVar6 = AlignUp_AddModuloRemainder(uVar11,iVar5);
          TNETADDR_SetCapacity(uVar6);
        }
        puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x28) * 0x10 + *(int *)(iVar3 + 0x2c));
        *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
        *puVar7 = local_1c;
        puVar7[1] = local_18;
        puVar7[2] = local_14;
        puVar7[3] = local_10;
        bVar1 = true;
      }
      SetEvent(*(HANDLE *)(iVar13 + 0x618));
      if (!bVar1) {
        return 0;
      }
    }
  }
  DVar2 = WaitForSingleObject(*(HANDLE *)(iVar13 + 0x618),0xffffffff);
  if (DVar2 != 0) {
    return 0;
  }
  iVar10 = Find_Plus628_Node_Field10_OrZero(iVar10);
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 0x20) = 1;
  }
  SetEvent(*(HANDLE *)(iVar13 + 0x618));
  if (iVar10 == 0) {
    return 0;
  }
  SetEvent(*(HANDLE *)(iVar13 + 0x544));
  return 0;
}

