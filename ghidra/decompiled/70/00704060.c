
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrameScript_ClearAllEventObjects(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00ceef64 != 0) {
    do {
      FrameScript_ClearEventObject();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00ceef64);
  }
  if (DAT_00ceef68 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ceef68,s___AVFrameScript_EventObject___00872990,0xfffffffe,0);
  }
  _DAT_00ceef60 = 0;
  DAT_00ceef64 = 0;
  DAT_00ceef68 = 0;
  return;
}

