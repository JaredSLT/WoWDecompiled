
uint * __thiscall SoundFileDataCacheBlock_FindOrInsert(undefined1 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint *local_14;
  
  Import_EnterCriticalSection();
  if (DAT_00cf571c != 0xffffffff) {
    local_14 = *(uint **)(DAT_00cf5714 + (DAT_00cf571c & param_2) * 0xc + 8);
    if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) {
      local_14 = (uint *)0x0;
    }
    while ((((uint)local_14 & 1) == 0 && (local_14 != (uint *)0x0))) {
      if ((*local_14 == param_2) && ((local_14[6] == param_2 && (local_14[7] == param_3)))) {
        Import_LeaveCriticalSection_3();
        *param_1 = 0;
        return local_14;
      }
      iVar2 = SoundFileDataCacheBlock_NodeFromOffset(local_14);
      local_14 = *(uint **)(iVar2 + 4);
    }
  }
  if ((((uint)DAT_00cf5698 & 1) == 0) && (DAT_00cf5698 != (uint *)0x0)) {
    piVar6 = (int *)((int)DAT_00cf5698 + DAT_00cf5690);
    puVar5 = DAT_00cf5698;
  }
  else {
    piVar6 = (int *)&DAT_00cf5694;
    puVar5 = (uint *)0x0;
  }
  if (*piVar6 != 0) {
    piVar3 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
    *piVar3 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  if (puVar5[2] != 0) {
    puVar1 = puVar5 + 1;
    if (puVar5[1] != 0) {
      puVar4 = (uint *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
      *puVar4 = *puVar1;
      *(uint *)(*puVar1 + 4) = puVar5[2];
      *puVar1 = 0;
      puVar5[2] = 0;
    }
    SoundFileDataCacheBlock_UnlinkNode();
  }
  if (DAT_00cf571c == 0xffffffff) {
    SoundFileDataCacheBlock_ResetToFourBuckets();
  }
  SoundFileDataCache_DoubleBucketsIfDepthOver13(DAT_00cf571c & param_2);
  SoundFileDataCacheBlock_UnlinkThenInsert(puVar5,2,0);
  SoundFileDataCacheBlock_UnlinkThenInsert(puVar5,2,0);
  *puVar5 = param_2;
  puVar5[6] = param_2;
  puVar5[7] = param_3;
  piVar6 = (int *)(DAT_00cf5690 + (int)puVar5);
  if (*(int *)(DAT_00cf5690 + (int)puVar5) != 0) {
    SoundFileDataCacheBlock_UnlinkNode();
  }
  *piVar6 = (int)DAT_00cf5694;
  piVar6[1] = *(int *)((int)DAT_00cf5694 + 4);
  *(uint **)((int)DAT_00cf5694 + 4) = puVar5;
  DAT_00cf5694 = piVar6;
  Import_LeaveCriticalSection_3();
  *param_1 = 1;
  return puVar5;
}

