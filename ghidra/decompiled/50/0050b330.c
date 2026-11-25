
ushort Float_InHalfOpenRange_OrLog(float param_1,float param_2)

{
  float10 fVar1;
  ushort uVar2;
  float10 fVar3;
  
  fVar3 = (float10)SStr_ParseFloat10();
  if ((float10)param_1 <= fVar3) {
    fVar1 = (float10)param_2;
    if (fVar3 < fVar1 != (fVar3 == fVar1)) {
      return CONCAT11(fVar3 < fVar1 |
                      (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar1)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
    }
  }
  uVar2 = ConsoleClient_VWriteLineStack0c(s_Value_out_of_range___f____f__0084fb00,0,(double)param_1,(double)param_2);
  return uVar2 & 0xff00;
}

