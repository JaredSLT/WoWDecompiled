
void __fastcall Item_SelectAttachThenUpdate_Slots14to18(int param_1,int param_2)

{
  if (((param_1 != 0) && (0xd < param_2)) && (param_2 < 0x13)) {
    if (param_2 == 0xf) {
      Item_SelectAttachId();
    }
    else if ((0xf < param_2) && (param_2 < 0x12)) {
      Item_SelectAttachId();
    }
    CharComponent_ReleaseM2NodeForSlot();
    CharComponent_ReleaseM2NodeForSlot();
  }
  return;
}

