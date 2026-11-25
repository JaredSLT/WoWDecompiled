
uint __fastcall SFile_ReadCachedSpan(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = *(uint *)(param_1 + 0x13c);
  if (uVar3 <= param_2) {
    return 0;
  }
  if (uVar3 - param_2 <= param_4) {
    param_4 = uVar3 - param_2;
  }
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x198) == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar3,s_E__build_buildWoW_Storm_Source_S_00866650,0x683,0);
      *(undefined4 *)(param_1 + 0x198) = uVar1;
      if (*(int *)(param_1 + 0x18c) != 0) {
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x194) = 0;
        *(undefined4 *)(param_1 + 400) = 2;
      }
      iVar2 = SFile_ReadSectors_RetryOrCrash(uVar1,*(undefined4 *)(param_1 + 0x13c));
      *(int *)(param_1 + 0x1a0) = iVar2;
      if (iVar2 != *(int *)(param_1 + 0x13c)) {
        SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x198),s_E__build_buildWoW_Storm_Source_S_00866650,
                     0x693,0);
        *(undefined4 *)(param_1 + 0x198) = 0;
        return 0;
      }
      *(undefined4 *)(param_1 + 0x19c) = 0;
      if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) == 2)) {
        uVar1 = zlib_crc32(iVar2);
        *(undefined4 *)(param_1 + 0x188) = uVar1;
        *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x1a0);
      }
    }
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x198) + param_2);
    for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_3 = *puVar4;
      puVar4 = puVar4 + 1;
      param_3 = param_3 + 1;
    }
    for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_3 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
    return param_4;
  }
  return 0;
}

