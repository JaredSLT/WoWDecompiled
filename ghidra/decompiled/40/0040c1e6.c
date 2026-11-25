
undefined4 Crt_InvokeSigintOrSigbreak(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar2 = 1;
  Crt_LockSlotLazyInit(1);
  if (param_1 == 0) {
    puVar1 = &DAT_00883ad0;
    uVar4 = 2;
    pcVar3 = DAT_00883ad0;
  }
  else {
    puVar1 = &DAT_00883ad4;
    uVar4 = 0x15;
    pcVar3 = DAT_00883ad4;
  }
  if (pcVar3 == (code *)0x0) {
    Crt_SetLocale_LeaveLock(1);
    uVar2 = 0;
  }
  else if (pcVar3 == (code *)0x1) {
    Crt_SetLocale_LeaveLock(1);
  }
  else {
    *puVar1 = 0;
    Crt_SetLocale_LeaveLock(1);
    (*pcVar3)(uVar4);
  }
  return uVar2;
}

