
undefined4
SFile_OpenNestedArchive(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar7 = &local_8;
  uVar2 = SFile_NestedArchiveModeFlags(puVar7);
  uVar5 = param_2;
  iVar3 = SFile_OpenFileRec(param_1,param_2,uVar2,puVar7);
  if (iVar3 == 0) {
    return 0;
  }
  bVar6 = true;
  bVar1 = true;
  iVar3 = SFile_AddRefByHandle();
  if (iVar3 != 0) {
    bVar6 = *(int *)(iVar3 + 300) != 0;
    if ((*(uint *)(iVar3 + 0x140) & 0x1ff00) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  SFile_DecFileRef();
  if (bVar6) {
    SFile_CloseFile(local_8);
    uVar2 = 0;
    SFile_NestedArchiveModeFlags(0);
    iVar3 = SFile_AttributesViaBase(uVar2);
    if (iVar3 != 0) {
      iVar3 = thunk_SFile_OpenArchiveFromPath(uVar5,param_3,param_4,param_5);
      if (iVar3 == 0) {
        return 0;
      }
    }
    return 1;
  }
  if (bVar1) {
    SFile_CloseFile(local_8);
    SErr_SetCachedError(0x3ee);
    return 0;
  }
  iVar3 = SFile_AddRefByHandle();
  if (iVar3 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 8));
  }
  if (((param_6 == 0) || (param_7 == 0)) || ((param_4 & 0x10) == 0)) {
    param_1 = *(int *)(*(int *)(iVar3 + 0x130) + 0x140);
    iVar4 = RefNode80fdfc_AllocCtorIfArg0(&param_1,0);
    if (iVar4 == 0) goto LAB_00656567;
  }
  else {
    if ((param_4 & 0x10) != 0x10) goto LAB_00656567;
    param_1 = *(int *)(*(int *)(iVar3 + 0x130) + 0x140);
    local_10 = param_7;
    local_14 = param_6;
    local_c = 0x1000;
    local_2c = *(undefined4 *)(iVar3 + 0x134);
    local_28 = 0;
    local_24 = 0x1000;
    local_20 = 4;
    local_1c = 0;
    local_1b = 1;
    local_18 = 1;
    iVar4 = RefNode80fdfc_AllocCtorIfArg0(&param_1,0);
    if (iVar4 == 0) goto LAB_00656567;
    iVar4 = IOARC4Unit_Alloc118Construct(&local_14,iVar4);
    if (iVar4 == 0) {
      SFile_DecRefDeleteChain();
      goto LAB_00656567;
    }
    iVar4 = IOAlignUnit_Alloc40Construct(&local_2c,iVar4);
    if (iVar4 == 0) {
      SFile_DecRefDeleteChain();
      goto LAB_00656567;
    }
  }
  param_1 = iVar4;
  if (iVar4 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x2a0,s___AUARCHIVEREC_SFile_Storm___008666b4,0xfffffffe,8);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = SFile_InitArchiveLocks();
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    SStr_CopyCapped(iVar4 + 0x3c,param_2,0x104);
    *(int *)(iVar4 + 0x140) = param_1;
    *(undefined4 *)(iVar4 + 0x29c) = *(undefined4 *)(*(int *)(iVar3 + 0x130) + 0x29c);
    *(uint *)(iVar4 + 0x144) = param_4 >> 2 & 1;
    *(undefined4 *)(iVar4 + 0x148) = param_3;
    *(undefined4 *)(iVar4 + 0x298) = 0;
    *(undefined4 *)(iVar4 + 0x16c) = local_8;
    *(undefined4 *)(iVar4 + 0x280) = *(undefined4 *)(iVar3 + 0x134);
    *(int *)(iVar4 + 0x284) = *(int *)(iVar3 + 0x13c) + *(int *)(iVar3 + 0x134);
    uVar5 = SFile_OpenMpq(*(undefined4 *)(iVar4 + 0x29c),param_5);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 8));
    SFile_DecFileRef();
    return uVar5;
  }
LAB_00656567:
  SFile_CloseFile(local_8);
  SErr_SetCachedError(0x3ee);
  if (iVar3 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 8));
  }
  SFile_DecFileRef();
  return 0;
}

