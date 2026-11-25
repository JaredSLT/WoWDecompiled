
/* re-data.md: introduced as the function */

uint SFile_ReadSyncOrEnqueueByKind(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    if (param_5 != 0) {
      Import_SetEvent_2();
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
      return 1;
    }
  }
  else {
    if (param_5 == 0) {
      Import_EnterCriticalSection();
      switch(*param_1) {
      case 0:
        iVar1 = Crt_fread(param_2,1,param_3,param_1[1]);
        if (-1 < iVar1) {
          if (param_4 != (int *)0x0) {
            *param_4 = iVar1;
          }
          Import_LeaveCriticalSection_3();
          return (uint)(0 < iVar1);
        }
        break;
      case 1:
        uVar2 = SComp_InflateRefillUntilOut(param_3,param_4);
        Import_LeaveCriticalSection_3();
        return uVar2;
      case 2:
      case 3:
        param_5 = 0;
        iVar1 = SFile_ReadFile(param_1[0xf],param_2,param_3,&param_5,0,0,0);
        if ((iVar1 == 0) && (param_5 == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = param_5;
        }
        Import_LeaveCriticalSection_3();
        return uVar2;
      case 4:
        param_5 = 0;
        iVar1 = ZlibFile_ReadPlainOrInflate(param_3,&param_5);
        if ((iVar1 == 0) && (param_5 == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = param_5;
        }
        Import_LeaveCriticalSection_3();
        return uVar2;
      default:
        Import_LeaveCriticalSection_3();
      }
      return 0;
    }
    ASYNCREAD_Enqueue(param_3,param_5);
  }
  return 1;
}

