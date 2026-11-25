
int SFile_OpenFileRec(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 local_124 [260];
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  pcVar6 = param_2;
  if (((param_4 == (int *)0x0) || (*param_4 = 0, param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  SFile_InitHashTable();
  iVar7 = 0;
  local_8 = 0;
  iVar3 = SFile_ProbeHashAndLocale(param_3,&local_8,0,&param_3,local_124);
  if ((iVar3 != 0) && (iVar3 != 3)) {
    if (iVar3 == 2) {
      local_20 = local_124;
      local_1c = 0x80000000;
      local_18 = 3;
      local_14 = 3;
      local_10 = 0x8000000;
      iVar3 = OsFile_OpenHandleOrBufferedStream(&local_20,0);
      if (iVar3 != 0) {
        iVar3 = StreamCursor_Alloc18Ctor((int)&param_2 + 3,iVar3);
        if (iVar3 != 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
          iVar7 = SMem3_AllocThenZeroIfFlag8(0x1a4,s___AUFILEREC_SFile_Storm___0086686c,0xfffffffe,8);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = SFile_InitFileRec();
          }
          SFile_OpenFileRec_Relink(iVar7,1,0);
          if (iVar7 != 0) {
            *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
          SStr_CopyCapped(iVar7 + 0x24,pcVar6,0x104);
          uVar4 = SStr_Dup(local_124,s_E__build_buildWoW_Storm_Source_S_00866650,0x16d2);
          *(undefined4 *)(iVar7 + 0x128) = uVar4;
          *(int *)(iVar7 + 300) = iVar3;
          *(undefined4 *)(iVar7 + 0x18c) = 0;
          *param_4 = iVar7;
          iVar7 = 2;
          goto LAB_006569c2;
        }
        SFile_DecRefDeleteChain();
      }
      iVar7 = 0;
    }
    else {
      iVar3 = SStr_ChrR();
      if (iVar3 != 0) {
        pcVar6 = (char *)(iVar3 + 1);
      }
      iVar3 = SStr_ChrR();
      if (iVar3 != 0) {
        pcVar6 = (char *)(iVar3 + 1);
      }
      param_1 = 0x7fed7fed;
      iVar3 = -0x11111112;
      while ((pcVar6 != (char *)0x0 && (cVar1 = *pcVar6, cVar1 != '\0'))) {
        pcVar6 = pcVar6 + 1;
        uVar5 = Crt_LockSlotLazyInit_3((int)cVar1);
        uVar5 = uVar5 & 0xff;
        if (uVar5 == 0x2f) {
          uVar5 = 0x5c;
        }
        param_1 = *(uint *)(DAT_00c53fbc + 0xc00 + uVar5 * 4) ^ iVar3 + param_1;
        iVar3 = iVar3 * 0x21 + uVar5 + 3 + param_1;
      }
      if ((param_3[3] & 0x20000U) != 0) {
        param_1 = (*param_3 - *(int *)(local_8 + 0x280)) + param_1 ^ param_3[2];
      }
      if ((param_3[3] & 0x1000000U) == 0) {
        local_c = (param_3[2] + -1 + *(uint *)(local_8 + 0x27c)) / *(uint *)(local_8 + 0x27c);
      }
      else {
        local_c = 1;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
      iVar3 = SMem3_AllocThenZeroIfFlag8(0x1a4,s___AUFILEREC_SFile_Storm___0086686c,0xfffffffe,8);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = SFile_InitFileRec();
      }
      SFile_OpenFileRec_Relink(iVar3,1,0);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
      SStr_CopyCapped(iVar3 + 0x24,param_2,0x104);
      *(undefined4 *)(iVar3 + 300) = 0;
      *(int *)(iVar3 + 0x130) = local_8;
      piVar8 = param_3;
      piVar9 = (int *)(iVar3 + 0x134);
      for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
      *(uint *)(iVar3 + 0x160) = param_1;
      *(uint *)(iVar3 + 0x16c) = local_c;
      *(undefined4 *)(iVar3 + 0x170) = 0;
      uVar4 = SMem3_AllocThenZeroIfFlag8(0x1000,s_E__build_buildWoW_Storm_Source_S_00866650,0x1705,0);
      *(undefined4 *)(iVar3 + 0x17c) = uVar4;
      iVar7 = 1;
      *(uint *)(iVar3 + 0x18c) = -(uint)(param_3[6] != 0) & DAT_00c53f0c;
      *(undefined4 *)(iVar3 + 400) = 1;
      *(undefined4 *)(iVar3 + 0x19c) = 0xffffffff;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      if (local_8 != 0) {
        *(int *)(local_8 + 0x38) = *(int *)(local_8 + 0x38) + 1;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
      *param_4 = iVar3;
      pcVar6 = param_2;
    }
  }
LAB_006569c2:
  SFile_DecArchiveRef();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  pcVar2 = DAT_0086663c;
  param_4 = (int *)DAT_00866640;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
  if ((iVar7 != 0) && (pcVar2 != (code *)0x0)) {
    (*pcVar2)(pcVar6,param_4);
  }
  return iVar7;
}

