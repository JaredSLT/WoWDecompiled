
void LimbObj_ResetThenTwoBytePasses(void)

{
  LimbVec_ClearCountThenExport();
  ByteBuf_ReallocTagE_2();
  LimbVec_WriteBytesFromLimbs();
  return;
}

