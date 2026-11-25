
int __thiscall M2Cache_FindOrLoad(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char local_108 [259];
  undefined1 local_5;
  
  SStr_CopyCapped(local_108,param_2,0x104);
  local_5 = 0;
  pcVar2 = _strrchr(local_108,0x2e);
  if (pcVar2 == (char *)0x0) {
LAB_00706caf:
    RetOnly_37(s_Model2__Invalid_file_extension____00873130,local_108);
    return 0;
  }
  iVar3 = SStr_CmpNI(pcVar2,&DAT_0087317c,0x7fffffff);
  if ((iVar3 == 0) || (iVar3 = SStr_CmpNI(pcVar2,&DAT_00873174,0x7fffffff), iVar3 == 0)) {
    pcVar4 = &DAT_00873170;
    do {
      cVar1 = *pcVar4;
      (pcVar2 + -0x873170)[(int)pcVar4] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  else {
    iVar3 = SStr_CmpNI(pcVar2,&DAT_00873170,0x7fffffff);
    if (iVar3 != 0) goto LAB_00706caf;
  }
  iVar3 = SFile2_OpenFile(0,local_108,param_3 != 0,&param_2);
  if (iVar3 == 0) {
    RetOnly_37(s_Model2__File_not_found___s_00873154,local_108);
    return 0;
  }
  SFile_CopyField10Or0c(param_2,local_108,0x104);
  local_5 = 0;
  pcVar2 = _strrchr(local_108,0x2e);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  uVar6 = 0;
  pcVar2 = local_108;
  while (local_108[0] != '\0') {
    iVar3 = Crt_LockSlotLazyInit_2((int)local_108[0]);
    uVar6 = uVar6 * 0x13 + iVar3;
    pcVar4 = pcVar2 + 1;
    pcVar2 = pcVar2 + 1;
    local_108[0] = *pcVar4;
  }
  iVar3 = *(int *)(param_1 + 0x14 + (uVar6 % 0x3fd) * 4);
  piVar7 = (int *)(param_1 + 0x14 + (uVar6 % 0x3fd) * 4);
  do {
    if (iVar3 == 0) {
LAB_00706bcf:
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x164,s_E__build_buildWoW_Engine_Source__008730c8,0x19d,0);
      if ((iVar3 != 0) && (iVar3 = M2CacheEntry_Init(param_1), iVar3 != 0)) {
        iVar5 = M2CacheEntry_BeginRead(param_2,param_3);
        if (iVar5 == 0) {
          SFile_CloseAndFreeFile(param_2);
          M2CacheEntry_Destroy();
          SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
          return 0;
        }
        pcVar2 = local_108;
        do {
          cVar1 = *pcVar2;
          pcVar2[(iVar3 + 0x20) - (int)local_108] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        *(uint *)(iVar3 + 300) = uVar6;
        *(int **)(iVar3 + 0x124) = piVar7;
        *(int *)(iVar3 + 0x128) = *piVar7;
        if (*piVar7 != 0) {
          *(int **)(*piVar7 + 0x124) = (int *)(iVar3 + 0x128);
        }
        *piVar7 = iVar3;
        return iVar3;
      }
      SFile_CloseAndFreeFile(param_2);
      return 0;
    }
    if (uVar6 <= *(uint *)(iVar3 + 300)) {
      if (*(uint *)(iVar3 + 300) != uVar6) goto LAB_00706bcf;
      iVar3 = SStr_CmpNI(iVar3 + 0x20,local_108,0x104);
      if (-1 < iVar3) {
        if (iVar3 < 1) {
          SFile_CloseAndFreeFile(param_2);
          M2CacheEntry_AddRef();
          return *piVar7;
        }
        goto LAB_00706bcf;
      }
    }
    iVar3 = *(int *)(*piVar7 + 0x128);
    piVar7 = (int *)(*piVar7 + 0x128);
  } while( true );
}

