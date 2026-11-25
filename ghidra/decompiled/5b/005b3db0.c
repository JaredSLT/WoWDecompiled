
/* re-world.md: The note's drain */

void TheNoteSDrain(void)

{
  uint uVar1;
  
  Import_EnterCriticalSection();
  if (((DAT_00c2a2d8 & 1) != 0) || (uVar1 = DAT_00c2a2d8, DAT_00c2a2d8 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar1 = *(uint *)(uVar1 + 4);
    TheFollowingCall();
  }
  Import_LeaveCriticalSection_3();
  return;
}

