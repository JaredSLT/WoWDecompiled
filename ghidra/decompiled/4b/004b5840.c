
undefined4 TutorialTimer_FireDue(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  DAT_00b711d8 = 0;
  if (((DAT_00b71180 & 1) != 0) || (uVar2 = DAT_00b71180, DAT_00b71180 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (iVar1 - *(int *)(uVar2 + 0xc) < 0) {
      uVar2 = *(uint *)(uVar2 + 4);
    }
    else {
      MasterSoundEffects_PlayNamed();
      FrameScript_SignalEventArgs(0x180,&DAT_00835154,*(int *)(uVar2 + 8) + 1);
      uVar3 = *(uint *)(uVar2 + 4);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      TutorialTimer_FireDue_UnlinkNode();
      TutorialTimer_FireDue_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUTUTORIALTIMER___00846b80,0xfffffffe,0);
      uVar2 = uVar3;
    }
  }
  B71180_StoreMinNonnegDelta();
  return 1;
}

