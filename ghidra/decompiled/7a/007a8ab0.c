
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SoundFileObject_ReadCachedSpan(int param_1,uint param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cStack0000000f;
  int local_18;
  int local_c;
  char local_5;
  
  DAT_00cf56d0 = DAT_00cf56d0 + 1;
  iVar3 = SoundFileObject_SlotFromPackedIndex();
  uVar5 = *(uint *)(iVar3 + 0x110);
  uVar6 = *(uint *)(iVar3 + 0x120 + local_18 * 8);
  puVar1 = (uint *)(iVar3 + 0x120 + local_18 * 8);
  cStack0000000f = 0x40000 < uVar5;
  local_c = 0;
  bVar2 = false;
  if (uVar5 <= uVar6) {
    param_2 = 0;
  }
  if (uVar5 < param_2 + uVar6) {
    param_2 = uVar5 - uVar6;
  }
  if (param_2 == 0) {
    return 0;
  }
  do {
    uVar6 = *puVar1 & 0xfffff000;
    uVar5 = 0;
    if (cStack0000000f == '\0') {
      uVar5 = uVar6;
    }
    iVar4 = SoundFileDataCacheBlock_FindOrInsert(uVar5,*(undefined4 *)(iVar3 + 0x104));
    if (local_5 == '\0') {
      if ((cStack0000000f != '\0') && (uVar6 != *(uint *)(iVar3 + 0x118))) {
        local_5 = '\x01';
        goto LAB_007a8b70;
      }
    }
    else {
LAB_007a8b70:
      puVar7 = (undefined4 *)(iVar3 + 0x108);
      if (*(int *)(iVar3 + 0x108) == 0) {
        SFile2_OpenFile(0,iVar3,1,puVar7);
        _DAT_00cf5664 = _DAT_00cf5664 + 1;
      }
      SFile2_SetFilePointer(*puVar7,uVar6,0,0);
      SFile_ReadSyncOrEnqueueByKind(*puVar7,iVar4 + 0x28,0x1000,0,0,0);
      bVar2 = true;
      *(uint *)(iVar3 + 0x118) = uVar6;
    }
    uVar5 = 0x1000 - (*puVar1 & 0xfff);
    if (param_2 <= uVar5) {
      uVar5 = param_2;
    }
    puVar7 = (undefined4 *)((*puVar1 & 0xfff) + 0x28 + iVar4);
    puVar8 = (undefined4 *)(local_c + param_1);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *puVar1 = *puVar1 + uVar5;
    param_2 = param_2 - uVar5;
    local_c = local_c + uVar5;
    if (param_2 == 0) {
      if (bVar2) {
        _DAT_00cf568c = _DAT_00cf568c + 1;
      }
      return local_c;
    }
  } while( true );
}

