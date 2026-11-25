
/* re-world.md: size stated next to this address */

void PlayerName_RenderFramesThenDriver(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  if (((DAT_00ce8730 & 1) != 0) || (uVar2 = DAT_00ce8730, DAT_00ce8730 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(DAT_00ce8728 + 4 + uVar2)) {
    PlayerName_FreeExpiredSlots(uVar1);
    PlayerName_SubmitIconQuads();
  }
  TheDriver();
  return;
}

