
void __thiscall SoundFileRecord_RunCallbackErrorIfVecMoved(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(param_1 + 0x1c);
    fVar5 = *(float *)(param_1 + 0x20);
    fVar6 = *(float *)(param_1 + 0x24);
    (**(code **)(param_1 + 0x10))(param_2);
    if (((fVar1 != fVar4) || (fVar2 != fVar5)) || (fVar3 != fVar6)) {
      SErr_SetCachedError(0x57);
      return;
    }
  }
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfb;
  return;
}

