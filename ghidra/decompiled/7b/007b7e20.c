
void __thiscall M2Emitter_Run7e60UnlessBit8_ThenClearBit8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(byte *)(param_1 + 0x148) & 8) == 0) {
    Trail28_AgeWrapAndLerpStep(param_2,param_4);
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x10;
  }
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfffffff7;
  return;
}

