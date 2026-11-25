
void TutorialTimer_FreeAll(void)

{
  uint uVar1;
  uint uVar2;
  
  if (DAT_00b711d8 != 0) {
    EventReg_ForwardToDispatch(s_ProcessTutorialTimers_00846b94);
    DAT_00b711d8 = 0;
  }
  if (((DAT_00b71180 & 1) != 0) || (uVar1 = DAT_00b71180, DAT_00b71180 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar2 = *(uint *)(uVar1 + 4);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    TutorialTimer_FireDue_UnlinkNode();
    TutorialTimer_FireDue_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar1,s___AUTUTORIALTIMER___00846b80,0xfffffffe,0);
    uVar1 = uVar2;
  }
  return;
}

