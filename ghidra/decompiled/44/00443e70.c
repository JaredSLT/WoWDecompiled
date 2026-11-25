
undefined4 ServerLink_DrainListWhileUnder21Ticks(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  Import_SetEvent_2();
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  do {
    Import_EnterCriticalSection();
    uVar6 = DAT_008856cc;
    if (((DAT_008856cc & 1) != 0) || (DAT_008856cc == 0)) {
      Import_LeaveCriticalSection_3();
      break;
    }
    iVar4 = *(int *)(DAT_008856cc + 0x20);
    piVar3 = (int *)(DAT_008856cc + 0x20);
    if (iVar4 != 0) {
      uVar1 = *(uint *)(DAT_008856cc + 0x24);
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar5 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar5 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar5 = iVar4;
      *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(uVar6 + 0x24);
      *piVar3 = 0;
      *(undefined4 *)(uVar6 + 0x24) = 0;
    }
    if (uVar6 == DAT_00885684) {
      DAT_00885684 = 0;
    }
    *(undefined1 *)(uVar6 + 0x1c) = 1;
    Import_LeaveCriticalSection_3();
    (**(code **)(uVar6 + 0x10))();
    DAT_0088567c = DAT_0088567c + -1;
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
  } while ((uint)(iVar4 - iVar2) < 0x15);
  uVar6 = 0;
  if (DAT_008856b8 != 0) {
    do {
      (**(code **)(DAT_008856bc + uVar6 * 4))();
      uVar6 = uVar6 + 1;
    } while (uVar6 < DAT_008856b8);
  }
  return 1;
}

