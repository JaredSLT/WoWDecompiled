
void InitOnce_cfa128_Obj1c_1249_ThenAtexit(void)

{
  if ((DAT_00cfa128 & 1) == 0) {
    DAT_00cfa128 = DAT_00cfa128 | 1;
    InitObj_Field0Min4_Field1Default1_Clear234(0x1c,0x1249);
  }
  Crt_AtexitMapOnexitResult(SetBit0_DAT_00ceab2c_Then_Call_00760400);
  return;
}

