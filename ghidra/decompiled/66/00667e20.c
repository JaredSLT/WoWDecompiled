
undefined4 __fastcall SZip_IndexCentralFile(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 local_26c [256];
  undefined1 local_16c [256];
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58 [2];
  ushort local_4e;
  uint local_44;
  uint local_40;
  ushort local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined4 local_2e;
  int local_28;
  byte local_22;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  ushort local_e;
  undefined2 local_c;
  uint local_8;
  
  local_68 = param_1;
  iVar1 = Crt_fread(local_58,0x2e,1,*(undefined4 *)(param_1 + 8));
  if (iVar1 != 1) {
    return 0;
  }
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_0fb65101();
  Code_0fb65101();
  Code_0fb65101();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_0fb65101();
  Code_0fb65101();
  if (local_58[0] != DAT_0080fd64) {
    return 0;
  }
  iVar1 = Crt_fread(local_16c,local_3c,1,*(undefined4 *)(param_1 + 8));
  if (iVar1 != 1) {
    return 0;
  }
  local_16c[local_3c] = 0;
  SZip_SlashToBackslash();
  Crt_fseek(*(undefined4 *)(param_1 + 8),local_3a,1);
  Crt_fseek(*(undefined4 *)(param_1 + 8),local_38,1);
  if ((local_4e != 0) && (local_4e != 8)) {
    return 0;
  }
  if (DAT_00c5a358 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1 + 0xc);
    puVar3 = *(uint **)(DAT_00c5a350 + 8 + (uVar2 & DAT_00c5a358) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    while ((((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0))) {
      if (*puVar3 == uVar2) {
        if (puVar3[5] == param_1 + 0xc) {
          return 0;
        }
        iVar1 = SStr_CmpNI(puVar3[5],param_1 + 0xc,0x7fffffff);
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = ZipFileDirList_LinkAtOrSentinel(puVar3);
      puVar3 = *(uint **)(iVar1 + 4);
    }
  }
  local_6c = Crt_ftell(*(undefined4 *)(param_1 + 8));
  Crt_fseek(*(undefined4 *)(param_1 + 8),local_2e,0);
  iVar1 = Crt_fread(&local_28,0x1e,1,*(undefined4 *)(param_1 + 8));
  if (iVar1 != 1) {
    return 0;
  }
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_33c08a61();
  Code_0fb65101();
  Code_0fb65101();
  Code_0fb65101();
  Code_33c08a61();
  Code_33c08a61();
  if (local_28 == DAT_0080fd68) {
    iVar1 = Crt_fread(local_26c,local_e,1,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 1) {
      return 0;
    }
    local_26c[local_e] = 0;
    SZip_SlashToBackslash();
    iVar1 = SStr_CmpN(local_16c,local_26c,0x7fffffff);
    if (iVar1 == 0) {
      Crt_fseek(*(undefined4 *)(param_1 + 8),local_c,1);
      if ((local_22 & 8) != 0) {
        iVar1 = Crt_fread(&local_64,0xc,1,*(undefined4 *)(param_1 + 8));
        if (iVar1 != 1) {
          return 0;
        }
        Code_0fb65101();
        Code_0fb65101();
        Code_0fb65101();
        local_1a = local_64;
        local_16 = local_60;
        local_12 = local_5c;
      }
      local_8 = Crt_ftell(*(undefined4 *)(param_1 + 8));
      iVar1 = SMem3_AllocThenZeroIfFlag8(300,s_E__build_buildWoW_Storm_Source_S_0086706c,0x1e6,0);
      if (iVar1 == 0) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = (uint *)ZipFileDirEntry_ClearLinksAndTail();
      }
      puVar3[6] = param_1;
      SStr_CopyCapped(puVar3 + 7,local_16c,0x100);
      puVar3[0x47] = local_8;
      puVar3[0x48] = local_44;
      puVar3[0x49] = local_40;
      puVar3[0x4a] = (uint)local_4e;
      local_8 = SStr_JenkinsHashNorm(puVar3 + 7);
      if (DAT_00c5a358 == 0xffffffff) {
        DAT_00c5a358 = 3;
        ZipFileDirList_SetSize(4);
        uVar2 = 0;
        do {
          ZipFileDirList_RebaseAndResetSentinel(4);
          uVar2 = uVar2 + 1;
          param_1 = local_68;
        } while (uVar2 <= DAT_00c5a358);
      }
      ZipFileDirList_DoubleIfChainDeep(local_8 & DAT_00c5a358);
      ZipFileDirList_UnlinkThenInsert(puVar3,2,0);
      ZipFileDirList_UnlinkThenInsert(puVar3,2,0);
      *puVar3 = local_8;
      puVar3[5] = (uint)(puVar3 + 7);
      Crt_fseek(*(undefined4 *)(param_1 + 8),local_6c,0);
      return 1;
    }
    return 0;
  }
  return 0;
}

