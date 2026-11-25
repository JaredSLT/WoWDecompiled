
undefined4 MSG_PETITION_RENAME(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_80 [96];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  TheEightByteReader(&local_18);
  TheCStringReader(local_80,0x60);
  if (local_80[0] != '\0') {
    iVar1 = TheTypedLookup(local_18,local_14,0x2661);
    if (iVar1 != 0) {
      uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
      if (((uVar2 & 0x2000) != 0) && (*(int *)(*(int *)(iVar1 + 0x114) + 0x40) != 0)) {
        local_20 = 0;
        local_1c = 0;
        uVar2 = (*(code *)**(undefined4 **)(iVar1 + 0x110))();
        if ((uVar2 & 0x2000) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x40);
        }
        iVar1 = PetitionCache_GetOrQuery(uVar3,&local_20,0,0,0);
        if (iVar1 != 0) {
          SStr_CopyCapped(iVar1 + 0x10,local_80,0x100);
          FrameScript_SignalEvent();
        }
      }
    }
  }
  return 1;
}

