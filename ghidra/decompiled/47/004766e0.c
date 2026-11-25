
undefined4 CharacterComponent_Shutdown(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = DAT_00b4231c;
  if (DAT_00b4250c != 0) {
    iVar4 = 0;
    do {
      local_8 = 5;
      do {
        iVar5 = 0;
        iVar3 = 0;
        if (0 < *(int *)(iVar4 + iVar2)) {
          do {
            iVar1 = *(int *)(*(int *)(iVar4 + 4 + iVar2) + 8 + iVar5);
            if (iVar1 != 0) {
              SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
              iVar2 = DAT_00b4231c;
            }
            iVar3 = iVar3 + 1;
            iVar5 = iVar5 + 0xc;
          } while (iVar3 < *(int *)(iVar4 + iVar2));
        }
        iVar3 = *(int *)(iVar4 + 4 + iVar2);
        if (iVar3 != 0) {
          SMem3_FreeLockedAlways1(iVar3,s_delete___0082e204,0xffffffff,0);
          iVar2 = DAT_00b4231c;
        }
        iVar4 = iVar4 + 8;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_c = local_c + 1;
    } while (local_c < DAT_00b4250c);
  }
  if (iVar2 != 0) {
    SMem3_FreeLockedAlways1(iVar2,s_delete___0082e204,0xffffffff,0);
  }
  DAT_00b4231c = 0;
  DAT_00b4250c = 0;
  CMipBitsCache_Release(0x100,0x100);
  DAT_00b422d8 = 0;
  CharacterComponent_DeleteTcache();
  if (DAT_00b4244c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4244c,s_E__build_buildWoW_WoW_Common_Com_00838bf8,0x199,0);
  }
  RetOnly_69();
  if (DAT_00b42720 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b42720,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00b42720 = 0;
  return 1;
}

