
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AsyncFileReadWaitAll_ProgressDrain(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_c;
  float local_8;
  
  RetOnly_37(s_AsyncFileReadWaitAll___Enter_008350b0);
  iVar4 = 0;
  uVar3 = 0;
  local_c = 0;
  if (DAT_0088565c != 0) {
    do {
      iVar2 = (**(code **)(DAT_00885660 + uVar3 * 4))();
      iVar4 = iVar4 + iVar2;
      uVar3 = uVar3 + 1;
      local_c = iVar4;
    } while (uVar3 < DAT_0088565c);
  }
  DAT_0088567c = local_c;
  cVar1 = WorkLists_Return1IfPending();
  while (cVar1 != '\0') {
    ServerLink_DrainListWhileUnder21Ticks();
    if (DAT_00885668 != (code *)0x0) {
      local_8 = (float)(local_c - DAT_0088567c) / (float)local_c;
      if (DAT_007ffd74 <= local_8) {
        if (_DAT_007ff9d8 < local_8) {
          local_8 = 1.0;
        }
      }
      else {
        local_8 = 0.0;
      }
      (*DAT_00885668)(local_8);
    }
    Import_Sleep();
    cVar1 = WorkLists_Return1IfPending();
  }
  DAT_00885668 = (code *)0x0;
  RetOnly_37(s_AsyncFileReadWaitAll___Leave_00835090);
  return;
}

