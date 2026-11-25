
void __fastcall AddParam2HiToEsi_RotateDwordAtParam1Minus1(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char *unaff_ESI;
  
  puVar1 = (uint *)(param_1 + -1);
  *unaff_ESI = *unaff_ESI + (char)((uint)param_2 >> 8);
  *(byte *)puVar1 = *(byte *)puVar1 >> 4 | *(byte *)puVar1 << 4;
  *(byte *)puVar1 = *(byte *)puVar1 >> 1 | *(byte *)puVar1 << 7;
  *puVar1 = *puVar1 >> 8 | *puVar1 << 0x18;
  *puVar1 = *puVar1 >> 0x1c | *puVar1 << 4;
  *puVar1 = *puVar1 >> 0x17 | *puVar1 << 9;
  *puVar1 = *puVar1 >> 0x18 | *puVar1 << 8;
  *puVar1 = *puVar1 >> 0x12 | *puVar1 << 0xe;
  *puVar1 = *puVar1 >> 0x12 | *puVar1 << 0xe;
  return;
}

