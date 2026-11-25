
byte __fastcall FT_Stream_Seek(int param_1,uint param_2)

{
  int iVar1;
  
  *(uint *)(param_1 + 8) = param_2;
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    iVar1 = (**(code **)(param_1 + 0x14))(0,0);
    return -(iVar1 != 0) & 0x55;
  }
  return -(*(uint *)(param_1 + 4) < param_2) & 0x55;
}

