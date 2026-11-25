
int __fastcall ObjectUpdate_FieldRecordByBlock(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  switch(param_2) {
  case 0:
    return param_1 + (param_3 * 3 + 0x12) * 4;
  case 1:
    return param_1 + 0x11c + param_3 * 0xc;
  case 2:
    return param_1 + 0x350 + param_3 * 0xc;
  case 3:
    return param_1 + 0x11c + param_3 * 0xc;
  case 4:
    break;
  case 5:
    return param_1 + 0x118 + param_3 * 0xc;
  case 6:
    return param_1 + 0x118 + param_3 * 0xc;
  case 7:
    return param_1 + 0x118 + param_3 * 0xc;
  default:
    return 0;
  }
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    return param_1 + (param_3 * 3 + 0x39c) * 4;
  }
  if (param_3 < 0x12a) {
    return param_1 + (param_3 * 3 + 0x39c) * 4;
  }
  return *(int *)(param_1 + 0x1c68) + (param_3 * 3 + -0x37e) * 4;
}

