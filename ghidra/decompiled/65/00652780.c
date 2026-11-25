
undefined4 SFile_InsertOverlay(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*param_1 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x2a0,s___AUARCHIVEREC_SFile_Storm___008666b4,0xfffffffe,8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = SFile_InitArchiveLocks();
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
      }
    }
    *(undefined4 *)(iVar2 + 0x148) = 0x80000000;
    *(undefined4 *)(iVar2 + 0x298) = 1;
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_Storm_Source_S_00866650,0xdc9,8);
    *(undefined4 **)(iVar2 + 0x170) = puVar3;
    *puVar3 = 8;
    *(undefined4 *)(*(int *)(iVar2 + 0x170) + 4) = 2;
    piVar4 = (int *)SFile_OverlayNodeOrSentinel(iVar2);
    if (*piVar4 != 0) {
      SFile_UnlinkOverlayNode();
    }
    *piVar4 = (int)DAT_00c53fdc;
    piVar4[1] = DAT_00c53fdc[1];
    DAT_00c53fdc[1] = iVar2;
    DAT_00c53fdc = piVar4;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
    *param_1 = iVar2;
  }
  iVar5 = SFile_LockFindAddRef();
  iVar6 = SFile_LockFindAddRef();
  piVar4 = *(int **)(iVar5 + 0x170);
  iVar2 = piVar4[1];
  if (*piVar4 <= iVar2) {
    iVar8 = *piVar4 * 2;
    piVar4 = (int *)SMem3_ReallocCopyZeroTail(piVar4,iVar8,s_E__build_buildWoW_Storm_Source_S_00866650,0xddb,8);
    *(int **)(iVar5 + 0x170) = piVar4;
    *piVar4 = iVar8;
  }
  iVar8 = 2;
  if (2 < iVar2) {
    do {
      iVar7 = SFile_LockFindAddRef();
      if (iVar7 != 0) {
        iVar1 = *(int *)(iVar6 + 0x148);
        iVar7 = *(int *)(iVar7 + 0x148);
        SFile_DecArchiveRef();
        if (iVar7 <= iVar1) break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  Crt_Memmove_Alt(*(int *)(iVar5 + 0x170) + 4 + iVar8 * 4,*(int *)(iVar5 + 0x170) + iVar8 * 4,
               (iVar2 - iVar8) * 4);
  *(undefined4 *)(*(int *)(iVar5 + 0x170) + iVar8 * 4) = param_2;
  *(int *)(*(int *)(iVar5 + 0x170) + 4) = iVar2 + 1;
  SFile_DecArchiveRef();
  SFile_DecArchiveRef();
  return 1;
}

