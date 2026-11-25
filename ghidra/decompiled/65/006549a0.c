
int __fastcall
SFile_ProbeHashAndLocale(int param_1,char *param_2,uint param_3,uint *param_4,uint *param_5,int *param_6,
            int param_7)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint *puVar11;
  undefined1 local_248 [260];
  char local_144 [260];
  uint local_40;
  uint local_38;
  uint local_34;
  char *local_30;
  uint local_2c;
  undefined4 local_28;
  char *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  char *local_c;
  char local_5;
  
  local_24 = param_2;
  iVar4 = SFile_LockedFlag170();
  if (iVar4 != 0) {
    iVar4 = SFile_LockFindAddRef();
    local_1c = *(int *)(*(int *)(iVar4 + 0x170) + 4);
    iVar4 = 2;
    if (2 < local_1c) {
      do {
        iVar5 = SFile_ProbeHashAndLocale(param_3,param_4,param_5,param_6,param_7);
        if (iVar5 != 0) {
          SFile_DecArchiveRef();
          return iVar5;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_1c);
    }
    SFile_DecArchiveRef();
    return 0;
  }
  local_1c = 0;
  local_2c = 0;
  local_10 = 0;
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  local_28 = DAT_00866520;
  local_5 = DAT_00866520._2_1_;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  uVar6 = SFile_LockFindAddRef();
  local_40 = uVar6;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  local_14 = 0;
  if ((param_1 == 0) || (uVar6 != 0)) {
    if (((DAT_00c53fe0 & 1) != 0) || (uVar7 = DAT_00c53fe0, DAT_00c53fe0 == 0)) {
      local_18 = 0;
      uVar7 = local_18;
    }
LAB_00654ac0:
    local_18 = uVar7;
    uVar7 = local_18;
    if (((uVar6 == 0) || (local_18 == uVar6)) &&
       ((local_18 == 0 || (*(int *)(local_18 + 0x298) < 1)))) {
      local_10 = local_18;
      if ((local_18 != 0) && (local_10 = local_18, *(uint *)(local_18 + 0x174) != 0)) {
        local_10 = *(uint *)(local_18 + 0x174);
      }
      uVar6 = local_10;
      local_c = local_24;
      local_2c = local_18;
      if ((local_18 != 0) && (*(char *)(local_18 + 0x178) != '\0')) {
        iVar4 = SStr_CopyCapped(local_144,local_18 + 0x178,0x104);
        iVar5 = SStr_CopyCapped(local_144 + iVar4,&DAT_00833184,0x104);
        SStr_CopyCapped(local_144 + iVar4 + iVar5,local_24,0x104);
        local_c = local_144;
      }
      if (((param_3 & 3) != 0) &&
         (((uVar6 == 0 || (*(int *)(uVar6 + 0x144) == 0)) &&
          (iVar4 = SFile_AttributesViaBase(local_248), iVar4 != 0)))) {
        if (param_7 != 0) {
          SStr_CopyCapped(param_7,local_248,0x104);
        }
        local_14 = 2;
        goto LAB_00654da2;
      }
      if (uVar7 != 0) {
        uVar6 = 0x7fed7fed;
        iVar4 = -0x11111112;
        pcVar9 = local_c;
        pcVar10 = local_c;
        while ((local_c = pcVar10, pcVar9 != (char *)0x0 && (cVar1 = *pcVar9, cVar1 != '\0'))) {
          pcVar9 = pcVar9 + 1;
          uVar7 = Crt_LockSlotLazyInit_3((int)cVar1);
          uVar7 = uVar7 & 0xff;
          if (uVar7 == 0x2f) {
            uVar7 = 0x5c;
          }
          uVar6 = *(uint *)(DAT_00c53fbc + uVar7 * 4) ^ iVar4 + uVar6;
          iVar4 = iVar4 * 0x21 + uVar7 + 3 + uVar6;
          pcVar10 = local_c;
        }
        local_20 = 0x7fed7fed;
        if (pcVar10 != (char *)0x0) {
          iVar4 = -0x11111112;
          do {
            cVar1 = *pcVar10;
            if (cVar1 == '\0') break;
            pcVar10 = pcVar10 + 1;
            uVar7 = Crt_LockSlotLazyInit_3((int)cVar1);
            uVar7 = uVar7 & 0xff;
            if (uVar7 == 0x2f) {
              uVar7 = 0x5c;
            }
            local_20 = *(uint *)(DAT_00c53fbc + 0x400 + uVar7 * 4) ^ iVar4 + local_20;
            iVar4 = iVar4 * 0x21 + uVar7 + 3 + local_20;
          } while (pcVar10 != (char *)0x0);
        }
        local_38 = SFile_HashNameByTable();
        iVar4 = *(int *)(local_10 + 0x294);
        local_34 = *(int *)(local_10 + 0x164) - 1;
        local_30 = (char *)(local_34 & uVar6);
        iVar5 = (int)local_30 * 0x10;
        local_c = (char *)0xffffffff;
        pcVar9 = (char *)0xffffffff;
        pcVar10 = local_30;
        if (*(int *)(iVar5 + 0xc + iVar4) != -1) {
          do {
            puVar11 = (uint *)(iVar5 + iVar4);
            pcVar8 = pcVar9;
            pcVar3 = local_c;
            if (((*puVar11 == local_20) && (puVar11[1] == local_38)) && (puVar11[3] != 0xfffffffe))
            {
              sVar2 = (short)puVar11[2];
              if ((sVar2 == (short)local_28) &&
                 (pcVar8 = pcVar10, *(char *)((int)puVar11 + 10) == local_5)) goto LAB_00654cdb;
              if (((sVar2 == 0) || (pcVar8 = pcVar9, sVar2 == (short)local_28)) &&
                 ((pcVar8 = pcVar10, pcVar3 = pcVar10, *(char *)((int)puVar11 + 10) != '\0' &&
                  (*(char *)((int)puVar11 + 10) != local_5)))) {
                pcVar8 = local_c;
                pcVar3 = local_c;
              }
            }
            local_c = pcVar3;
            pcVar10 = (char *)((uint)(pcVar10 + 1) & local_34);
            if ((pcVar10 == local_30) ||
               (iVar5 = (int)pcVar10 * 0x10, pcVar9 = pcVar8, *(int *)(iVar5 + 0xc + iVar4) == -1))
            goto LAB_00654cdb;
          } while( true );
        }
        goto LAB_00654ce3;
      }
      goto LAB_00654d63;
    }
    goto LAB_00654ce3;
  }
LAB_00654da2:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  SFile_DecArchiveRef();
  return local_14;
LAB_00654cdb:
  if (pcVar8 == (char *)0xffffffff) {
LAB_00654ce3:
    if (((local_18 == 0) || (uVar7 = *(uint *)(local_18 + 4), (uVar7 & 1) != 0)) ||
       (uVar6 = local_40, uVar7 == 0)) goto LAB_00654d63;
    goto LAB_00654ac0;
  }
  if ((*(byte *)((int)pcVar8 * 0x10 + 0xb + iVar4) & 1) == 0) {
    local_14 = 1;
    local_1c = SFile_SignatureRecordAt();
    if (*(int *)(local_1c + 0xc) < 0) goto LAB_00654d70;
    local_14 = 0;
    SErr_SetCachedError(0x3ee);
    goto LAB_00654da2;
  }
  local_14 = 3;
LAB_00654d63:
  SErr_SetCachedError(2);
  if (local_14 == 1) {
LAB_00654d70:
    if (param_4 != (uint *)0x0) {
      if (local_10 != 0) {
        *(int *)(local_10 + 0x38) = *(int *)(local_10 + 0x38) + 1;
      }
      *param_4 = local_10;
    }
    if (param_5 != (uint *)0x0) {
      if (local_2c != 0) {
        *(int *)(local_2c + 0x38) = *(int *)(local_2c + 0x38) + 1;
      }
      *param_5 = local_2c;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = local_1c;
    }
  }
  goto LAB_00654da2;
}

