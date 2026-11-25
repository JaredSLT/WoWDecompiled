
void __fastcall PetTame_FormatErrorMessage(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_404 [1024];
  
  switch(param_1) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
  }
  uVar1 = FrameScript_GetText(0);
  SStr_CopyCapped(local_404,uVar1,0x400);
  Player_C_FormatIndexedMessage(0xee,local_404);
  return;
}

