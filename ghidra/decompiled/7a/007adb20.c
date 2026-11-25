
/* WARNING: Removing unreachable block (ram,0x007adb54) */

void __thiscall SoundFileRecord_RunCallbackClearBit2(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_2);
  }
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfb;
  return;
}

