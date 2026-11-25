
undefined4 __fastcall SFile_LoadAttributes(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_14;
  undefined4 local_8;
  
  local_14 = 0;
  iVar2 = SFile_OpenFileRec(param_1,s__attributes__00866854,0,&local_8);
  if (iVar2 != 0) {
    uVar3 = SFile_GetFileSize(local_8,0);
    if (param_3 * 0x1c + 8U < uVar3) {
      return 0;
    }
    iVar2 = SMem3_AllocThenZeroIfFlag8(uVar3,s_E__build_buildWoW_Storm_Source_S_00866650,0x86f,0);
    iVar4 = thunk_SFile_ReadFile(local_8,iVar2,uVar3,0,0);
    if ((iVar4 != 0) && (uVar7 = 8, 7 < uVar3)) {
      uVar1 = *(uint *)(iVar2 + 4);
      puVar5 = (undefined4 *)(iVar2 + 8);
      if ((uVar1 & 1) != 0) {
        uVar7 = param_3 * 4 + 8;
      }
      if ((uVar1 & 2) != 0) {
        uVar7 = uVar7 + param_3 * 8;
      }
      if ((uVar1 & 4) != 0) {
        uVar7 = uVar7 + param_3 * 0x10;
      }
      if (uVar3 == uVar7) {
        if (((uVar1 & 1) != 0) && (param_3 != 0)) {
          puVar6 = (undefined4 *)(param_2 + 0x18);
          iVar4 = param_3;
          do {
            *puVar6 = *puVar5;
            puVar6 = puVar6 + 0xb;
            puVar5 = puVar5 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        if (((uVar1 & 2) != 0) && (param_3 != 0)) {
          puVar6 = (undefined4 *)(param_2 + 0x10);
          iVar4 = param_3;
          do {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6 = puVar6 + 0xb;
            puVar5 = puVar5 + 2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        if (((uVar1 & 4) != 0) && (param_3 != 0)) {
          puVar6 = (undefined4 *)(param_2 + 0x24);
          do {
            puVar6[-2] = *puVar5;
            puVar6[-1] = puVar5[1];
            *puVar6 = puVar5[2];
            puVar6[1] = puVar5[3];
            puVar6 = puVar6 + 0xb;
            puVar5 = puVar5 + 4;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        local_14 = 1;
      }
    }
    if (iVar2 != 0) {
      SMem3_FreeLockedAlways1(iVar2,s_E__build_buildWoW_Storm_Source_S_00866650,0x896,0);
    }
    SFile_CloseFile(local_8);
  }
  return local_14;
}

