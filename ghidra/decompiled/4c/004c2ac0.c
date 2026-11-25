
void __thiscall Player_C_OnLootItemCached(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (param_3 != '\0') {
    uVar1 = 0;
    do {
      if ((*(int *)((int)&DAT_00b71968 + uVar1) != 0) &&
         (*(int *)((int)&DAT_00b7196c + uVar1) == param_1)) {
        *(undefined4 *)((int)&DAT_00b71968 + uVar1) = 0;
      }
      uVar1 = uVar1 + 0x1c;
    } while (uVar1 < 0x1c0);
    DAT_00b71b44 = DAT_00b71b44 + -1;
    if (DAT_00b71b44 == 0) {
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90);
      iVar2 = TheTypedLookup(uVar3,uVar4);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d30) != '\0')) {
        Player_C_PresentLootWindow();
        return;
      }
      FrameScript_SignalEvent();
    }
  }
  return;
}

