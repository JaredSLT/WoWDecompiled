
void PlayerForcedReaction_AtexitFree(void)

{
  if ((DAT_00b73264 & 2) == 0) {
    DAT_00b73264 = DAT_00b73264 | 2;
    if (DAT_00b73698 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b73698,s___AUPlayerForcedReaction___0084a224,0xfffffffe,0);
    }
  }
  return;
}

