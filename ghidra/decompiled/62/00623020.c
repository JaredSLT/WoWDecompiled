
undefined4 __fastcall CreatureSoundData_EventSoundId(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    switch(param_2) {
    case 0:
      return *(undefined4 *)(param_1 + 4);
    case 1:
      return *(undefined4 *)(param_1 + 8);
    case 2:
      return *(undefined4 *)(param_1 + 0xc);
    case 3:
      return *(undefined4 *)(param_1 + 0x10);
    case 4:
      return *(undefined4 *)(param_1 + 0x1c);
    case 5:
      return *(undefined4 *)(param_1 + 0x20);
    case 7:
      return *(undefined4 *)(param_1 + 0x2c);
    case 8:
      return *(undefined4 *)(param_1 + 0x34);
    case 9:
      return *(undefined4 *)(param_1 + 0x14);
    case 10:
      return *(undefined4 *)(param_1 + 0x30);
    case 0xb:
      return *(undefined4 *)(param_1 + 100);
    case 0xc:
      return *(undefined4 *)(param_1 + 0x68);
    }
  }
  return 0;
}

