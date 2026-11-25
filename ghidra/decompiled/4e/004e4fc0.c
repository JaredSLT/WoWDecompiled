
void Player_C_UpdateShapeshiftForm(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  DAT_00bc6e88 = 0;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (((iVar1 != 0) &&
      (uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x212), (int)uVar2 <= DAT_00c0d778)) &&
     (iVar1 = *(int *)(DAT_00c0d774 + uVar2 * 4), iVar1 != 0)) {
    DAT_00bc6e88 = *(undefined4 *)(iVar1 + 4);
  }
  FrameScript_SignalEvent();
  return;
}

