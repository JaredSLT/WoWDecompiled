
undefined4 __fastcall ObjectMgr_NextUpdateBlock(int param_1,int param_2)

{
  switch(*(undefined4 *)(*(int *)(param_1 + 8) + 8)) {
  case 3:
  case 7:
    if (param_2 == 0) {
      return 1;
    }
    if (param_2 == 1) {
      return 2;
    }
    break;
  case 9:
  case 0x19:
    if (param_2 == 0) {
      return 3;
    }
    if (param_2 == 3) {
      return 4;
    }
    break;
  case 0x21:
    if (param_2 == 0) {
      return 5;
    }
    break;
  case 0x41:
    if (param_2 == 0) {
      return 6;
    }
    break;
  case 0x81:
    if (param_2 == 0) {
      return 7;
    }
  }
  return 8;
}

