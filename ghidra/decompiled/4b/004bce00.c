
void __fastcall PetInfo_PlaceThenGrabBarSlot(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((DAT_00b714a0 == 0 && DAT_00b714a4 == 0) || (9 < param_2)) ||
     (&DAT_00b71438 + param_2 == (undefined4 *)0x0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (&DAT_00b71438)[param_2];
  }
  iVar2 = PetInfo_PlaceActionSend174(1);
  if (iVar2 != 0) {
    PetAction_CursorGrab(uVar1);
  }
  return;
}

