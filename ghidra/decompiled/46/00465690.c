
undefined4 __fastcall ObjectMgr_WatcherBytesForKind(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
  case 3:
  case 5:
  case 6:
  case 7:
    return 0x18;
  case 2:
    return 0xc0;
  case 4:
    return 0x2f0;
  }
}

