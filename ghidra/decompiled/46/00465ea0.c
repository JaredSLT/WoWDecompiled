
void ObjectMgr_ConsumeMovementUpdate(void)

{
  TheByteReader_OrShiftedBytes();
  ObjectMgr_SkipLivingMove();
  return;
}

