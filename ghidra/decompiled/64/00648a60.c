
int SFile2_SetFilePointer(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  Crt_chkstk_Probe();
  iVar4 = 0;
  Import_EnterCriticalSection();
  iVar3 = param_2;
  switch(*param_1) {
  case 0:
    if (param_4 == 0) {
      uVar5 = param_1[1];
      uVar6 = 0;
LAB_00648ac0:
      Crt_fseek(uVar5,param_2,uVar6);
    }
    else {
      if (param_4 == 1) {
        uVar5 = param_1[1];
        uVar6 = 1;
        goto LAB_00648ac0;
      }
      if (param_4 == 2) {
        uVar5 = param_1[1];
        uVar6 = 2;
        goto LAB_00648ac0;
      }
    }
    iVar4 = Crt_ftell(param_1[1]);
    break;
  case 1:
    if (param_4 == 0) {
      if (param_2 < (int)param_1[8]) {
        zlib_inflateEnd();
        *(undefined4 *)(param_1[7] + 4) = 0;
        *(undefined4 *)param_1[7] = param_1[6];
        thunk_zlib_inflateInit2_122(0x38);
        Crt_fseek(param_1[1],0x18,0);
        param_1[8] = 0;
      }
      else {
        iVar3 = param_2 - param_1[8];
      }
    }
    else if (param_4 != 1) goto LAB_00648ae3;
    if (0 < iVar3) {
      do {
        uVar1 = iVar3 - iVar4;
        if (0x1000 < uVar1) {
          uVar1 = 0x1000;
        }
        iVar2 = SComp_InflateRefillUntilOut(uVar1,&param_2);
        if (iVar2 == 0) {
          Import_LeaveCriticalSection_3();
          return 0;
        }
        iVar4 = iVar4 + param_2;
      } while (iVar4 < iVar3);
    }
LAB_00648ae3:
    iVar3 = param_1[8];
    Import_LeaveCriticalSection_3();
    return iVar3;
  case 2:
  case 3:
    iVar4 = SFile_SetPosByOrigin(param_1[0xf],param_2,param_3,param_4);
    break;
  case 4:
    iVar4 = ZipReadObj_Seek113(param_4);
  }
  Import_LeaveCriticalSection_3();
  return iVar4;
}

