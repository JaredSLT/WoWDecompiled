
uint __fastcall SFile_ReadCachedSectors(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_10;
  uint local_8;
  
  if ((*(uint *)(param_1 + 0x140) & 0x1000000) != 0) {
    uVar2 = SFile_ReadCachedSpan(param_3,param_4);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x198) == 0) {
    uVar3 = SFile_TakeSectorBuf();
    *(undefined4 *)(param_1 + 0x198) = uVar3;
  }
  if (*(uint *)(param_1 + 0x13c) <= param_2) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x13c) - param_2;
  if (uVar2 <= param_4) {
    param_4 = uVar2;
  }
  if ((*(int *)(param_1 + 0x18c) != 0) && (param_2 == 0)) {
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 400) = 2;
  }
  local_10 = 0;
  puVar4 = (uint *)(*(int *)(param_1 + 0x130) + 0x27c);
  if ((param_2 & *(int *)(*(int *)(param_1 + 0x130) + 0x27c) - 1U) != 0) {
    if (((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) != 1)) &&
       (*(uint *)(param_1 + 0x194) != param_2)) {
      *(undefined4 *)(param_1 + 400) = 1;
    }
    uVar2 = SFile_ReadSectorCache1a0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x27c);
    local_10 = iVar1 - (iVar1 - 1U & param_2);
    if (param_4 < local_10) {
      local_10 = param_4;
    }
    puVar6 = (undefined4 *)((iVar1 - 1U & param_2) + *(int *)(param_1 + 0x198));
    puVar7 = param_3;
    for (uVar5 = local_10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = local_10 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) == 2)) {
      uVar3 = zlib_crc32(local_10);
      *(undefined4 *)(param_1 + 0x188) = uVar3;
      *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + local_10;
    }
    param_4 = param_4 - local_10;
    param_3 = (undefined4 *)((int)param_3 + local_10);
    puVar4 = (uint *)(*(int *)(param_1 + 0x130) + 0x27c);
    if ((uVar2 != *puVar4) || (param_4 == 0)) {
      param_2 = *puVar4 - 1 & param_2;
      if (uVar2 < param_2) {
        return 0;
      }
      uVar2 = uVar2 - param_2;
      if (local_10 < uVar2) {
        return local_10;
      }
      return uVar2;
    }
    param_2 = param_2 + local_10;
  }
  local_8 = 0;
  if (param_4 != 0) {
    if (((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) != 1)) &&
       (*(uint *)(param_1 + 0x194) != param_2)) {
      *(undefined4 *)(param_1 + 400) = 1;
    }
    uVar2 = ~(*puVar4 - 1) & param_4;
    local_8 = SFile_ReadSectors_RetryOrCrash(param_3,uVar2);
    if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) == 2)) {
      uVar3 = zlib_crc32(local_8);
      *(undefined4 *)(param_1 + 0x188) = uVar3;
      *(uint *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + local_8;
    }
    param_3 = (undefined4 *)((int)param_3 + uVar2);
    param_4 = param_4 - uVar2;
    param_2 = param_2 + uVar2;
    if (uVar2 != local_8) goto LAB_006513bf;
    if (param_4 == 0) {
      return local_8 + local_10;
    }
  }
  uVar2 = 0;
  if (param_4 != 0) {
    if (((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) != 1)) &&
       (*(uint *)(param_1 + 0x194) != param_2)) {
      *(undefined4 *)(param_1 + 400) = 1;
    }
    uVar5 = SFile_ReadSectorCache1a0();
    puVar6 = *(undefined4 **)(param_1 + 0x198);
    for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_3 = *puVar6;
      puVar6 = puVar6 + 1;
      param_3 = param_3 + 1;
    }
    for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)param_3 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
    uVar2 = param_4;
    if (uVar5 <= param_4) {
      uVar2 = uVar5;
    }
    if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) == 2)) {
      uVar3 = zlib_crc32(uVar2);
      *(undefined4 *)(param_1 + 0x188) = uVar3;
      *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + uVar2;
    }
  }
  local_8 = local_8 + uVar2;
LAB_006513bf:
  return local_8 + local_10;
}

