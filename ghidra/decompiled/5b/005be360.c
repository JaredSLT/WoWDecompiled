
void __fastcall AddressList_LoadFile(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 local_484 [1024];
  undefined1 local_84 [28];
  undefined4 local_68;
  char local_60 [64];
  int local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  local_c = (int *)(param_1 + 4);
  local_20 = param_1;
  while ((uVar1 = *(uint *)(param_1 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    AddressListNode_FreeAndUnlink();
    SMem3_FreeLockedAlways1(uVar1,s___AUAddressListNode___0085f3a4,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_14 = AddressList_FirstIPv4();
  iVar2 = Crt_stat_FindFirstFileA(*(undefined4 *)(param_1 + 0x10),local_84);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_68;
  }
  local_10 = 0;
  iVar2 = Crt_LockedFileTransfer_Count40(*(undefined4 *)(param_1 + 0x10),&DAT_0085f398);
  if (iVar2 == 0) {
    return;
  }
  local_5 = '\0';
  iVar9 = param_1;
  local_1c = iVar2;
  if ((*(byte *)(iVar2 + 0xc) & 0x10) == 0) {
    do {
      if ((-1 < *(int *)(iVar9 + 0x14)) && (*(int *)(iVar9 + 0x14) < local_10)) break;
      iVar3 = AddressList_ReadLine(local_484,0x400,iVar2);
      if (iVar3 != 0) {
        local_18 = local_484;
        SStr_CopyTokenUntilDelim(&local_18,local_60,0x40,&DAT_0085f390,0);
        if (local_60[0] != '\0') {
          puVar4 = (undefined1 *)SStr_Chr_EqualsScan();
          if (puVar4 == (undefined1 *)0x0) {
LAB_005be476:
            uVar5 = 0;
          }
          else {
            *puVar4 = 0;
            if (puVar4 + 1 == (undefined1 *)0x0) goto LAB_005be476;
            uVar5 = SStr_AtoiUnsigned(puVar4 + 1);
          }
          uVar6 = AddressList_FirstIPv4();
          SStr_CopyTokenUntilDelim(&local_18,local_60,0x40,&DAT_0085f390,0);
          if (local_60[0] == '\0') {
            SStr_CopyCapped(local_60,s_No_Name_0085f388,0x40);
          }
          iVar2 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Wow_0085f34c,0x52,0);
          if (iVar2 == 0) {
            piVar7 = (int *)0x0;
LAB_005be4dc:
            piVar8 = local_c;
          }
          else {
            piVar7 = (int *)AddressListNode_Construct(uVar6,uVar5,local_60);
            piVar8 = piVar7;
            if (piVar7 == (int *)0x0) goto LAB_005be4dc;
          }
          if (*piVar8 != 0) {
            AddressListNode_Unlink();
          }
          iVar2 = *local_c;
          *piVar8 = iVar2;
          piVar8[1] = *(int *)(iVar2 + 4);
          *(int **)(iVar2 + 4) = piVar7;
          *local_c = (int)piVar8;
          if (piVar7[2] == local_14) {
            local_5 = '\x01';
          }
          AddressList_GrowNodePtrs(1,1);
          iVar2 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = iVar2 + 1;
          *(int **)(*(int *)(param_1 + 0x24) + iVar2 * 4) = piVar7;
          iVar9 = local_20;
          iVar2 = local_1c;
        }
        local_10 = local_10 + 1;
      }
    } while ((*(byte *)(iVar2 + 0xc) & 0x10) == 0);
    if (local_5 != '\0') goto LAB_005be5a8;
  }
  if (*(char *)(iVar9 + 0x18) == '\0') goto LAB_005be5a8;
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Wow_0085f34c,0x61,0);
  if (iVar2 == 0) {
    piVar7 = (int *)0x0;
LAB_005be584:
    piVar8 = local_c;
  }
  else {
    piVar7 = (int *)AddressListNode_Construct(local_14,*(undefined2 *)(iVar9 + 0x1a),s_No_Name_0085f388);
    piVar8 = piVar7;
    if (piVar7 == (int *)0x0) goto LAB_005be584;
  }
  if (*piVar8 != 0) {
    AddressListNode_Unlink();
  }
  iVar2 = *local_c;
  *piVar8 = iVar2;
  piVar8[1] = *(int *)(iVar2 + 4);
  *(int **)(iVar2 + 4) = piVar7;
  *local_c = (int)piVar8;
  iVar2 = local_1c;
LAB_005be5a8:
  Crt_fclose(iVar2);
  return;
}

