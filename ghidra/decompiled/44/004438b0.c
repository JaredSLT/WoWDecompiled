
undefined4 * CAsyncObject_Acquire(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  Import_EnterCriticalSection();
  if ((((uint)DAT_00885674 & 1) != 0) || (DAT_00885674 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x2c,s___AVCAsyncObject___00835064,0xfffffffe,8);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
      piVar6 = &DAT_00885670;
    }
    else {
      puVar3[8] = 0;
      puVar3[9] = 0;
      piVar6 = (int *)(DAT_0088566c + (int)puVar3);
    }
    if (*piVar6 != 0) {
      piVar5 = (int *)CAsyncObject_Acquire_PrevLink(0xffffffff);
      *piVar5 = *piVar6;
      *(int *)(*piVar6 + 4) = piVar6[1];
      *piVar6 = 0;
      piVar6[1] = 0;
    }
    *piVar6 = (int)&DAT_00885670;
    piVar6[1] = (int)DAT_00885674;
    puVar4 = (undefined4 *)CAsyncObject_Acquire_PrevLink(DAT_0088566c);
    *puVar4 = piVar6;
    DAT_00885674 = puVar3;
  }
  puVar3 = DAT_00885674;
  iVar1 = DAT_00885674[8];
  piVar6 = DAT_00885674 + 8;
  if (iVar1 != 0) {
    uVar2 = DAT_00885674[9];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(undefined4 *)(*piVar6 + 4) = puVar3[9];
    *piVar6 = 0;
    puVar3[9] = 0;
  }
  Import_LeaveCriticalSection_3();
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  *(undefined1 *)(puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 10) = 0;
  *(undefined1 *)((int)puVar3 + 0x1d) = 1;
  return puVar3;
}

