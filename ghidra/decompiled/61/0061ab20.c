
uint __fastcall Movement_Clear1f8000XorLow4(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((char)(uVar1 >> 8) < '\0') {
    Movement_ClearForwardBackBits();
  }
  if ((*(uint *)(param_1 + 0x40) & 0x10000) != 0) {
    Movement_ClearStrafeBits48();
  }
  if ((*(uint *)(param_1 + 0x40) & 0x60000) != 0) {
    Movement_SetForwardOrBackFlag(*(uint *)(param_1 + 0x40) & 0x20000);
  }
  if ((*(uint *)(param_1 + 0x40) & 0x180000) != 0) {
    MoveBasis_Copy10OrientByFlags_2(*(uint *)(param_1 + 0x40) & 0x80000);
  }
  uVar2 = *(uint *)(param_1 + 0x40) & 0xffe07fff;
  *(uint *)(param_1 + 0x40) = uVar2;
  return (uVar2 ^ uVar1) & 0xf;
}

