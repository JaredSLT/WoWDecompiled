
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint SoundFileObject_AcquireSlot(char *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  int local_c;
  undefined1 local_5;
  
  DAT_00cf5724 = DAT_00cf5724 + 1;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  uVar2 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00cf56c0 != 0xffffffff) {
    puVar8 = *(uint **)(DAT_00cf56b8 + (DAT_00cf56c0 & uVar2) * 0xc + 8);
    if ((((uint)puVar8 & 1) != 0) || (puVar8 == (uint *)0x0)) {
      puVar8 = (uint *)0x0;
    }
    while ((((uint)puVar8 & 1) == 0 && (puVar8 != (uint *)0x0))) {
      if (*puVar8 == uVar2) {
        uVar2 = puVar8[6];
        if (*(int *)(uVar2 + 0x114) == 0) {
          piVar1 = (int *)(DAT_00cf56d4 + uVar2);
          if (*(int *)(DAT_00cf56d4 + uVar2) != 0) {
            piVar4 = (int *)SoundFileObject_ResolveLink(0xffffffff);
            *piVar4 = *piVar1;
            *(int *)(*piVar1 + 4) = piVar1[1];
            *piVar1 = 0;
            piVar1[1] = 0;
          }
          if (0x40000 < *(uint *)(uVar2 + 0x110)) {
            SFile2_OpenFile(0,uVar2,1,uVar2 + 0x108);
            _DAT_00cf5664 = _DAT_00cf5664 + 1;
          }
        }
        else if (*(int *)(uVar2 + 0x114) == 0x10) {
          _DAT_00cf56f0 = _DAT_00cf56f0 + 1;
          return 0;
        }
        uVar7 = 0;
        pcVar5 = (char *)(uVar2 + 0x11c);
        goto LAB_007a8873;
      }
      iVar3 = SoundFileObjectCacheNode_NodeFromOffset(puVar8);
      puVar8 = *(uint **)(iVar3 + 4);
    }
  }
  SFile2_OpenFile(0,param_1,1,&local_c);
  pcVar5 = DAT_00cf56dc;
  if (local_c == 0) {
    DAT_00cf5688 = DAT_00cf5688 + 1;
    return 0;
  }
  if ((((uint)DAT_00cf56dc & 1) == 0) && (DAT_00cf56dc != (char *)0x0)) {
    piVar1 = (int *)(DAT_00cf56dc + DAT_00cf56d4);
    if (*piVar1 != 0) {
      piVar4 = (int *)SoundFileObject_ResolveLink(0xffffffff);
      *piVar4 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    if (*pcVar5 != '\0') {
      iVar3 = HashTable_FindKey_MaskAt24(*(undefined4 *)(pcVar5 + 0x104),&local_5);
      if (iVar3 == 0) {
        SErr_SetCachedError(0x57);
      }
      else {
        if (*(int *)(iVar3 + 8) != 0) {
          SoundFileObjectCacheNode_UnlinkNode();
          SoundFileObjectCacheNode_UnlinkNode();
        }
        (*(code *)*DAT_00cf569c)(iVar3);
      }
    }
    *(uint *)(pcVar5 + 0x104) = uVar2;
    SStr_CopyCapped(pcVar5,param_1,0x7fffffff);
    *(int *)(pcVar5 + 0x108) = local_c;
    uVar6 = SFile_SizeByKindOrView124(local_c,0);
    *(undefined4 *)(pcVar5 + 0x110) = uVar6;
    _DAT_00cf5668 = _DAT_00cf5668 + 1;
    pcVar9 = pcVar5 + 0x11c;
    for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
      pcVar9[0] = '\0';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pcVar9 = pcVar9 + 4;
    }
    uVar7 = 0;
    pcVar5[0x114] = '\x01';
    pcVar5[0x115] = '\0';
    pcVar5[0x116] = '\0';
    pcVar5[0x117] = '\0';
    pcVar5[0x11c] = '\x01';
    pcVar5[0x120] = '\0';
    pcVar5[0x121] = '\0';
    pcVar5[0x122] = '\0';
    pcVar5[0x123] = '\0';
    if (DAT_00cf56c0 == 0xffffffff) {
      DAT_00cf56c0 = 3;
      TSExplicitList_SoundFileObjectCacheNode_SetUsed(4);
      do {
        TSExplicitList_ResetIfOffsetChanges(4);
        uVar7 = uVar7 + 1;
      } while (uVar7 <= DAT_00cf56c0);
    }
    uVar7 = DAT_00cf56c0 & uVar2;
    iVar3 = SoundFileObjectCache_RehashLongChain(uVar7);
    if (iVar3 != 0) {
      uVar7 = DAT_00cf56c0 & uVar2;
    }
    puVar8 = (uint *)(*(code *)DAT_00cf569c[1])(DAT_00cf56b8 + uVar7 * 0xc,0,0);
    SpliceOffsetNodeByFlag(puVar8,2,0);
    *(undefined1 *)(puVar8 + 5) = param_1._3_1_;
    *puVar8 = uVar2;
    puVar8[6] = (uint)pcVar5;
    return *(int *)(pcVar5 + 0x10c) << 8 | 1;
  }
  DAT_00cf5720 = DAT_00cf5720 + 1;
  return 0;
  while( true ) {
    uVar7 = uVar7 + 1;
    pcVar5 = pcVar5 + 8;
    if (0xf < uVar7) break;
LAB_007a8873:
    if (*pcVar5 == '\0') break;
  }
  *(undefined1 *)(uVar2 + 0x11c + uVar7 * 8) = 1;
  *(undefined4 *)(uVar2 + 0x120 + uVar7 * 8) = 0;
  *(int *)(uVar2 + 0x114) = *(int *)(uVar2 + 0x114) + 1;
  return *(int *)(uVar2 + 0x10c) << 8 | uVar7 + 1 & 0xff;
}

