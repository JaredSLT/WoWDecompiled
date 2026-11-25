
undefined4 SFile_EnumListfileSkipMd5(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char local_10c [260];
  int local_8;
  
  if (*param_1 == 0) {
    iVar5 = SFile2_LoadFile(param_1,s__listfile__00865c20,&param_1,&local_8,0,0,0);
    piVar3 = param_1;
    if (iVar5 != 0) {
      piVar1 = (int *)((int)param_1 + local_8);
      pcVar6 = local_10c;
      local_10c[0] = '\0';
      for (piVar7 = param_1; piVar7 < piVar1; piVar7 = (int *)((int)piVar7 + 1)) {
        cVar2 = (char)*piVar7;
        if ((cVar2 == '\r') || (cVar2 == '\n')) {
          *pcVar6 = '\0';
          if (local_10c[0] != '\0') {
            iVar5 = SStr_ChrR();
            if (((iVar5 == 0) || (iVar5 = SStr_CmpNI(iVar5,&DAT_00865bd8,0x7fffffff), iVar5 != 0))
               && (iVar5 = (*param_2)(), iVar5 == 0)) break;
            pcVar6 = local_10c;
          }
        }
        else if (pcVar6 < local_10c + 0x103) {
          *pcVar6 = cVar2;
          pcVar6 = pcVar6 + 1;
        }
      }
      SFile2_FreeBytes(piVar3);
      return 1;
    }
  }
  else if (*param_1 == 1) {
    uVar4 = SFile_WalkListUntilCallback(param_3);
    return uVar4;
  }
  return 0;
}

