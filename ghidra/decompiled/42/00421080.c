
uint EvtThread_GetOrAlloc(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  SSync_LockedInc();
  Import_EnterCriticalSection();
  uVar2 = 0;
  uVar6 = DAT_00883f10;
  if (DAT_00883f10 != 0) {
    do {
      if ((((uVar6 == DAT_00883f10) || (iVar1 = *(int *)(DAT_00883f18 + uVar2 * 4), iVar1 == 0)) ||
          (*(uint *)(iVar1 + 0xc) < *(uint *)(*(int *)(DAT_00883f18 + uVar6 * 4) + 0xc))) &&
         (uVar6 = uVar2, *(int *)(DAT_00883f18 + uVar2 * 4) == 0)) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00883f10);
  }
  piVar5 = *(int **)(DAT_00883f18 + uVar6 * 4);
  if (piVar5 == (int *)0x0) {
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x38,s___AUEvtThread___00832cf0,0xfffffffe,8);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)&DAT_00883ee8;
      piVar5 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      SSync_CreateAnonEvent(0,0);
      piVar3[9] = 0;
      piVar3[10] = 0;
      piVar3[0xb] = 0;
      piVar3[0xc] = 0;
      piVar3[0xd] = 0x30;
      PtrVec_PAX_Resize(0);
      piVar5 = piVar3;
    }
    if (*piVar3 != 0) {
      piVar4 = (int *)EvtThread_GetOrAlloc_NextObject(0xffffffff);
      *piVar4 = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    *piVar3 = (int)DAT_00883ee8;
    piVar3[1] = DAT_00883ee8[1];
    DAT_00883ee8[1] = (int)piVar5;
    DAT_00883ee8 = piVar3;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    piVar5[6] = 0;
    piVar5[7] = 0;
    piVar5[2] = uVar6;
    Import_EnterCriticalSection();
    *(int **)(DAT_00883f18 + uVar6 * 4) = piVar5;
    Import_LeaveCriticalSection_3();
  }
  piVar5[3] = piVar5[3] + 1;
  Import_LeaveCriticalSection_3();
  SSync_LockedDec();
  return uVar6;
}

