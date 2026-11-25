
void __fastcall ChecksumExecutables_WriteFileDigest(int param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte local_b4 [64];
  byte local_74 [64];
  undefined4 local_34 [5];
  undefined1 local_20 [20];
  int local_c;
  uint local_8;
  
  pbVar7 = local_b4;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar7[0] = 0x36;
    pbVar7[1] = 0x36;
    pbVar7[2] = 0x36;
    pbVar7[3] = 0x36;
    pbVar7 = pbVar7 + 4;
  }
  pbVar7 = local_74;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pbVar7[0] = 0x5c;
    pbVar7[1] = 0x5c;
    pbVar7[2] = 0x5c;
    pbVar7[3] = 0x5c;
    pbVar7 = pbVar7 + 4;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      bVar1 = *(byte *)(uVar2 + param_1);
      local_b4[uVar2] = local_b4[uVar2] ^ bVar1;
      local_74[uVar2] = local_74[uVar2] ^ bVar1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  ChecksumExecutables_ResetSha1State();
  Sha1State_UpdateBytes(local_b4,0x40);
  local_8 = 0;
  do {
    uVar2 = local_8;
    iVar5 = OsFile_Utf8PathIsFile();
    if ((iVar5 != 0) && (iVar5 = OsFile_CreateFileWUtf8Path(1,3,1,0x3f3f3f3f), iVar5 != 0)) {
      iVar5 = OsFile_GetFileSizeLow();
      if ((iVar5 != 0) &&
         (iVar3 = SMem3_AllocThenZeroIfFlag8(iVar5,s_E__build_buildWoW_WoW_Source_Wow_0085df40,0x47,0),
         uVar2 = local_8, iVar3 != 0)) {
        iVar4 = OsFile_ReadFileRetry(iVar5,&local_c);
        if ((iVar4 != 0) && (iVar5 == local_c)) {
          Sha1State_UpdateBytes(iVar3,iVar5);
        }
        SMem3_FreeLockedAlways1(iVar3,s_E__build_buildWoW_WoW_Source_Wow_0085df40,0x4e,0);
        uVar2 = local_8;
      }
      Import_CloseHandle();
    }
    local_8 = uVar2 + 4;
  } while (local_8 < 0x14);
  Sha1State_WriteDigest20(local_20);
  ChecksumExecutables_ResetSha1State();
  Sha1State_UpdateBytes(local_74,0x40);
  Sha1State_UpdateBytes(local_20,0x14);
  Sha1State_WriteDigest20(local_34);
  puVar6 = local_34;
  for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_3 = *puVar6;
    puVar6 = puVar6 + 1;
    param_3 = param_3 + 1;
  }
  return;
}

